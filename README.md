<div align="center">

# ImGui Toolbox Example Project

![UE Version](https://img.shields.io/badge/UE-5.9-blue)
![GitHub issues](https://img.shields.io/github/issues/Lewisscrivens/TBImGuiExamples)
![GitHub discussions](https://img.shields.io/github/discussions/Lewisscrivens/TBImGuiExamples)

</div>
<br>

An example project showcasing runtime and editor usage of the [TBImGui](https://github.com/Lewisscrivens/TBImGui) plugin.

<p>&nbsp;</p>

## 📄 Table of Contents

- [Preview](#-preview)
- [Requirements](#-requirements)
- [Getting Started](#-getting-started)
    - [Runtime](#Runtime)
    - [Editor](#Editor)
- [Runtime Example Content](#-runtime-examples-content)
- [Editor Example Content](#-editor-example-content)
- [Project Configuration](#-project-configuration)
- [Commands](#-commands)
- [TBImGui Plugin](#-tbimgui-plugin)
- [TBDebug Plugin](#-tbdebug-plugin)

<p>&nbsp;</p>

## 🖼️ Preview

<img width="3834" height="2111" alt="Preview-compressed" src="https://github.com/user-attachments/assets/02859377-9cdb-4557-9c6c-40443f44c61c" />

<p>&nbsp;</p>

## 💻 Requirements

- Unreal Engine **5.9** or greater. (There may be older versions but I only support the last 2 releases!)
- Windows or Linux desktop platforms.
- The bundled [TBImGui](https://github.com/Lewisscrivens/TBImGui) plugin.

<p>&nbsp;</p>

## 🚀 Getting Started

1. Clone the project along with its plugins:

```bash
git clone --recurse-submodules https://github.com/Lewisscrivens/TBImGuiExamples.git
```

2. Open `TBImGuiExamples.uproject` and let it build the missing modules, or generate the project files and build it from your IDE.

3. Press play in editor and use the `F6` key or the `Gamepad Special Left` to open the debugger.

> [!TIP]
> If you have already cloned the project and the `Plugins` folders are empty, run `git submodule update --init` to update them.

### Runtime

Press play in editor and use the `F6` key to toggle the ImGui content. 
If playing on a gamepad, you can use the `Special Left` button. 
There is also a command to toggle ImGui content `TB.ImGuiExamples.ToggleImGuiContent`.

#### Controls

| Action                 | Keyboard & Mouse    | Gamepad              	|
|------------------------|---------------------|------------------------|
| **Move**               | `W` `A` `S` `D`     | `Left stick`           |
| **Look**               | `Mouse`             | `Right stick`          |
| **Jump**               | `Space`             | `Bottom face button`   |
| **Open the debugger**  | `F6`                | `Gamepad special left` |

### Editor 

Under the `Tools` menu, open the `ImGui Examples` submenu to access all the editor examples.

<p>&nbsp;</p>

## 🎮 Runtime Example Content

At runtime the project creates a `UTBImGuiExamplesSubsystem` when the TBImGui runtime context is available.

The subsystem binds into the active ImGui context and draws example content every frame. An ImGui menu bar implemented
in the `UTBImGuiExamplesMenuBar` class is used to register and manage example windows using Unreal Engine's reflection system.

| Example            | Description                                                                                        | Where                                                                                                         |
|--------------------|----------------------------------------------------------------------------------------------------|---------------------------------------------------------------------------------------------------------------|
| **Menu Bar**       | A menu bar that finds the example windows automatically and opens them.                            | [TBImGuiExamplesMenuBar](Source/TBImGuiExamples/Private/TBImGuiExamplesMenuBar.cpp)                           |
| **Docking**        | A docking space over the game's viewport.                                                          | [TBImGuiExamplesSubsystem](Source/TBImGuiExamples/Private/TBImGuiExamplesSubsystem.cpp)                       |
| **Key Bindings**   | Showing and hiding the debug content with `F6` or `Gamepad Special Left`.                          | [TBImGuiExamplesLocalPlayerSubsystem](Source/TBImGuiExamples/Private/TBImGuiExamplesLocalPlayerSubsystem.cpp) |
| **Input Mode**     | Giving ImGui the focus and freeing the mouse while the content is visible.                         | [TBImGuiExamplesInput](Source/TBImGuiExamples/Private/TBImGuiExamplesInput.cpp)                               |
| **NetImgui**       | Showing the content when a NetImgui server connects and hiding it on disconnect.                   | [TBImGuiExamplesSubsystem](Source/TBImGuiExamples/Private/TBImGuiExamplesSubsystem.cpp)                       |
| **Gizmo**          | A white cube you can drag around the world with ImGuizmo while the menu bar is open.               | [TBImGuiExamplesGizmo](Source/TBImGuiExamples/Private/TBImGuiExamplesGizmo.cpp)                               |
| **Actor List**     | Every actor in the world, with search, sorting and options to hide or destroy them.                | [TBImGuiExamplesWindows](Source/TBImGuiExamples/Private/TBImGuiExamplesWindows.cpp)                           |
| **Texture**        | A texture created in code and drawn in a window, with NetImgui support.                            | [TBImGuiExamplesWindows](Source/TBImGuiExamples/Private/TBImGuiExamplesWindows.cpp)                           |
| **Unit Graph**     | Unreal's `stat unitgraph` timings plotted live with ImPlot.                                        | [TBImGuiExamplesWindows](Source/TBImGuiExamples/Private/TBImGuiExamplesWindows.cpp)                           |
| **Player History** | A 3D trail of where the player has been, plotted with ImPlot3D.                                    | [TBImGuiExamplesWindows](Source/TBImGuiExamples/Private/TBImGuiExamplesWindows.cpp)                           |
| **Toolbox Demo**   | TBImGui's own demo window, showing its Unreal helpers.                                             | [TBImGuiExamplesWindows](Source/TBImGuiExamples/Private/TBImGuiExamplesWindows.cpp)                           |
| **Library Demos**  | The demo windows for ImGui, ImPlot and ImPlot3D, plus ImGui's debug log, metrics and style editor. | [TBImGuiExamplesWindows](Source/TBImGuiExamples/Private/TBImGuiExamplesWindows.cpp)                           |

<p>&nbsp;</p>

## 🛠️ Editor Example Content

Editor examples are registered by the `TBImGuiExamplesEditor` module when the TBImGui editor context is enabled.

These examples can be accessed from the editor's `Tools > ImGui > ImGui Examples` submenu.

| Example               | Description                                                      | Where                                                                                   |
|-----------------------|------------------------------------------------------------------|-----------------------------------------------------------------------------------------|
| **Slate Window**      | ImGui content in its own `SWindow`.                              | [TBImGuiExamplesEditor](Source/TBImGuiExamplesEditor/Private/TBImGuiExamplesEditor.cpp) |
| **Slate Tabs**        | ImGui, ImPlot and ImPlot3D demos, each in a dockable `SDockTab`. | [TBImGuiExamplesEditor](Source/TBImGuiExamplesEditor/Private/TBImGuiExamplesEditor.cpp) |
| **Editor Main Frame** | An ImGui window drawn in the editor's main frame.                | [TBImGuiExamplesEditor](Source/TBImGuiExamplesEditor/Private/TBImGuiExamplesEditor.cpp) |

<img width="400" height="200" alt="UnrealEditor_Sdvvwj14os" src="https://github.com/user-attachments/assets/078291f3-3076-4d95-9746-7ce663a14e9c" />

<p>&nbsp;</p>

## ⚙️ Project Configuration

### TBImGuiExamples Settings

The example project also includes its own project settings.

These can be found under:

```text
Project Settings > Toolbox > ImGui Toolbox Examples
```

| Setting                         | Description                                                                 |
|---------------------------------|-----------------------------------------------------------------------------|
| **bShowImGuiExamplesOnStartup** | Should the ImGui example menu/content be shown automatically on game start? |
| **InputModeEnabled**            | Input mode used by the ImGui context when example content is visible.       |
| **InputModeDisabled**           | Input mode used by the ImGui context when example content is hidden.        |

<p>&nbsp;</p>

## 📟 Commands

| Command                              | Description                                                                     |
|--------------------------------------|---------------------------------------------------------------------------------|
| `TB.ImGuiExamples.ToggleImGuiContent` | Toggle the ImGui visibility and input state for the runtime examples content.   |

<p>&nbsp;</p>

## 📦 TBImGui Plugin

This project is built around the **TBImGui** plugin.

If you are looking for plugin instructions or documentation; see [TBImGui](https://github.com/Lewisscrivens/TBImGui).

## 📦 TBDebug Plugin

Debug Toolbox is my engine debug toolset built off the TBImGui backend check it out [here](https://github.com/Lewisscrivens/TBDebug).
