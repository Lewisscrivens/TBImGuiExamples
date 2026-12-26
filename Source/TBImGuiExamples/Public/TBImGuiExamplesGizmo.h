// Copyright Lewis Scrivens. All Rights Reserved.

#pragma once

#include <GameFramework/Actor.h>
#include <Subsystems/WorldSubsystem.h>

#include "TBImGuiExamplesGizmo.generated.h"

class UStaticMeshComponent;

/// @brief White cube that is moved around the world with a gizmo.
UCLASS(MinimalAPI, NotPlaceable)
class ATBImGuiExamplesGizmoCube : public AActor
{
	GENERATED_BODY()
	
public:
	
	ATBImGuiExamplesGizmoCube();
	
protected:
	
	/// Begin AActor Override
	virtual void BeginPlay() override;
	/// End AActor Override
	
	/// Mesh of the cube, which is also the root of this actor.
	UPROPERTY(VisibleAnywhere, Category = "Gizmo")
	TObjectPtr<UStaticMeshComponent> CubeMesh = nullptr;
};

/// @brief Example of editing an actor's transform with FTBImGuiUtils::DrawTransformGizmo.
/// Spawns a cube when the world begins play and draws a gizmo that drags it around.
/// @note The cube isn't replicated, so dragging it only moves it on the local instance.
UCLASS(MinimalAPI)
class UTBImGuiExamplesGizmoSubsystem : public UWorldSubsystem
{
	GENERATED_BODY()
	
public:
	
	/// Begin USubsystem Override
	virtual bool ShouldCreateSubsystem(UObject* Outer) const override;
	/// End USubsystem Override
	
	/// Begin UWorldSubsystem Override
	virtual void OnWorldBeginPlay(UWorld& InWorld) override;
	/// End UWorldSubsystem Override
	
	/// @brief Draw the gizmo of the cube in the local player's view and apply any changes made by dragging it.
	/// @note This requires an active ImGui frame.
	void DrawGizmo();
	
protected:
	
	/// Begin UWorldSubsystem Override
	virtual bool DoesSupportWorldType(const EWorldType::Type WorldType) const override;
	/// End UWorldSubsystem Override
	
private:
	
	/// Cube the gizmo is drawn for.
	TWeakObjectPtr<ATBImGuiExamplesGizmoCube> CubeWeak = nullptr;
};
