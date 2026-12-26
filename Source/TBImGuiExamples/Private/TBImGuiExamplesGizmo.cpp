// Copyright Lewis Scrivens. All Rights Reserved.

#include "TBImGuiExamplesGizmo.h"

#include <Components/StaticMeshComponent.h>
#include <Engine/LocalPlayer.h>
#include <Engine/StaticMesh.h>
#include <Engine/World.h>
#include <Materials/MaterialInstanceDynamic.h>
#include <Materials/MaterialInterface.h>
#include <UObject/ConstructorHelpers.h>

#include <TBImGuiTypes.h>
#include <TBImGuiUtils.h>

DEFINE_LOG_CATEGORY_STATIC(LogTBImGuiExamplesGizmo, Log, All);

ATBImGuiExamplesGizmoCube::ATBImGuiExamplesGizmoCube()
{
	PrimaryActorTick.bCanEverTick = false;
	
	CubeMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("CubeMesh"));
	CubeMesh->SetMobility(EComponentMobility::Movable);
	SetRootComponent(CubeMesh);
	
	// Found in the constructor so that the engine assets are included when the project is packaged.
	static const ConstructorHelpers::FObjectFinder<UStaticMesh> CubeMeshFinder(TEXT("/Engine/BasicShapes/Cube.Cube"));
	if (CubeMeshFinder.Succeeded())
	{
		CubeMesh->SetStaticMesh(CubeMeshFinder.Object);
	}
	
	static const ConstructorHelpers::FObjectFinder<UMaterialInterface> CubeMaterialFinder(TEXT("/Engine/BasicShapes/BasicShapeMaterial.BasicShapeMaterial"));
	if (CubeMaterialFinder.Succeeded())
	{
		CubeMesh->SetMaterial(0, CubeMaterialFinder.Object);
	}
}

void ATBImGuiExamplesGizmoCube::BeginPlay()
{
	Super::BeginPlay();
	
	UMaterialInstanceDynamic* const CubeMaterial = CubeMesh->CreateDynamicMaterialInstance(0);
	if (IsValid(CubeMaterial))
	{
		CubeMaterial->SetVectorParameterValue(TEXT("Color"), FLinearColor::White);
	}
}

bool UTBImGuiExamplesGizmoSubsystem::ShouldCreateSubsystem(UObject* Outer) const
{
#if WITH_IMGUIZMO
	return Super::ShouldCreateSubsystem(Outer);
#else
	return false;
#endif
}

void UTBImGuiExamplesGizmoSubsystem::OnWorldBeginPlay(UWorld& InWorld)
{
	Super::OnWorldBeginPlay(InWorld);
	
	const FVector CubeLocation = FVector(530.0, 880.0, 219.500132);
	
	FActorSpawnParameters SpawnParameters = FActorSpawnParameters();
	SpawnParameters.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AlwaysSpawn;
	
	CubeWeak = InWorld.SpawnActor<ATBImGuiExamplesGizmoCube>(CubeLocation, FRotator::ZeroRotator, SpawnParameters);
	if (!CubeWeak.IsValid())
	{
		UE_LOG(LogTBImGuiExamplesGizmo, Warning, TEXT("Failed to spawn the gizmo cube! Cannot draw the gizmo example!"));
	}
}

void UTBImGuiExamplesGizmoSubsystem::DrawGizmo()
{
#if WITH_IMGUIZMO
	ATBImGuiExamplesGizmoCube* const Cube = CubeWeak.Get();
	const UWorld* const CurrentWorld = GetWorld();
	if (!IsValid(Cube) || !IsValid(CurrentWorld))
	{
		return;
	}
	
	const ULocalPlayer* const LocalPlayer = CurrentWorld->GetFirstLocalPlayerFromController();
	if (!IsValid(LocalPlayer))
	{
		return;
	}
	
	// The gizmo edits a copy of the transform, so it's only applied when the gizmo has been dragged.
	FTransform CubeTransform = Cube->GetActorTransform();
	if (FTBImGuiUtils::DrawTransformGizmo(LocalPlayer, CubeTransform, ETBImGuiGizmoMode::Translate))
	{
		Cube->SetActorTransform(CubeTransform);
	}
#endif
}

bool UTBImGuiExamplesGizmoSubsystem::DoesSupportWorldType(const EWorldType::Type WorldType) const
{
	return WorldType == EWorldType::Game || WorldType == EWorldType::PIE;
}
