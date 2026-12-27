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

- `UTBImGuiExamplesSubsystem` — Handles per game-instance registry of example content using the `ExampleMenuBar`.
- `UTBImGuiExamplesMenuBar` — Contains example logic for a simple runtime ImGui menu bar and window management system.
- **Input** — Example input handling for showing/hiding ImGui content while returning control to the game with full NetImgui support.
- **Docking** — Example docking space in the games viewport.
- **ImPlot Examples** — Runtime graph examples using live engine timing data.
- **ImPlot3D Examples** — 3D plotting example showing player movement history in 3D space.
- **ImGuizmo Example** — White cube in the world with a gizmo for dragging it around while the example menu bar is open.
- **NetImgui Handling** — Visibility bindings for active connections through NetImgui.

| Example Window                              | Description                                                   |
|---------------------------------------------|---------------------------------------------------------------|
| **UTBImGuiExamplesWindow_Actors**           | Unreal editor world details panel within an ImGui window.     |
| **UTBImGuiExamplesWindow_Texture**          | Unreal engine custom texture rendered within an ImGui window. |
| **UTBImGuiExamplesWindow_UnitGraph**        | Unreal engines `Unit Graph` command in ImGui via ImPlot.      |
| **UTBImGuiExamplesWindow_PlayerHistory**    | ImPlot3D example of live 3D trail of player location history. |
| **UTBImGuiExamplesWindow_TBImGuiDemo**      | Custom TBImGui demo window showcasing Unreal binding.         |
| **UTBImGuiExamplesWindow_ImGuiDemo**        | Demo window for ImGui `ImGui::ShowDemoWindow()`               |
| **UTBImGuiExamplesWindow_ImPlotDemo**       | Demo window for ImPlot `ImPlot::ShowDemoWindow()`             |
| **UTBImGuiExamplesWindow_ImPlot3DDemo**     | Demo window for ImPlot3D `ImPlot3D::ShowDemoWindow()`         |
| **UTBImGuiExamplesWindow_ImGuiDebugLog**    | Dear ImGui's default debug log window.                        |
| **UTBImGuiExamplesWindow_ImGuiMetrics**     | Dear ImGui's default metrics window.                          |
| **UTBImGuiExamplesWindow_ImGuiStyleEditor** | Dear ImGui's default style menu.                              |

<p>&nbsp;</p>

## 🛠️ Editor Example Content

Editor examples are registered by the `TBImGuiExamplesEditor` module when the TBImGui editor context is enabled.

These examples can be accessed from the editor's `Tools > ImGui > ImGui Examples` submenu.

- **Slate Window** — ImGui context and content rendered within a custom `SWindow`.
- **Slate Tabs** — ImGui context and content rendered within a 'SDockTab'.
- **Editor Main Frame** — ImGui window rendered in the editor main frame.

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
