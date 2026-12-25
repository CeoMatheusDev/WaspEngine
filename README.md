# Wasp Engine

<p align="center">
  <a href="https://github.com/CeoMatheusDev/godot-4.8-stable">
    <img src="misc/logo/logo_outlined.svg" width="400" alt="Wasp Engine logo">
  </a>
</p>

## An independent engine built on the Godot Engine 4.8 foundation

> **Independent project, Godot 4.8 foundation.** Wasp Engine has its own identity, maintainership, engineering decisions and roadmap. Its technical foundation is the Godot Engine 4.8 codebase: Wasp builds on that core rather than claiming authorship of the inherited technology. Wasp is not an official Godot product and is not affiliated with the Godot organization. See [WASP_ENGINE.md](WASP_ENGINE.md) for provenance and licensing boundaries.

**Wasp Engine is an independent, free and open-source, cross-platform game engine for creating 2D and 3D games.** It is a downstream project built on [Godot Engine](https://godotengine.org) 4.8-stable, whose core architecture and compatibility surface form the foundation of Wasp. This branch (`PhysX`)
additionally ships the experimental PhysX 3D physics backend and the CppScript
module in place of the upstream defaults.

The engine name you see in the editor, project manager, splash screen,
`--version` header and About dialog is **Wasp Engine**. Everything that
*makes a project a Godot project* is intentionally unchanged, so existing
Godot 4.8 projects, scripts, addons and GDExtensions keep working as-is
(see [Godot compatibility](#godot-compatibility) below).

## Godot compatibility

Renaming the engine must not break the projects it exists to run. The
following internal identifiers therefore deliberately keep their Godot
names — they are compatibility surface, not branding:

- `version.py`: `short_name = "godot"` (only the display `name` became
  `"Wasp Engine"`). This keeps `user://` paths
  (`godot/app_userdata/<game>`), editor config/data/cache directories and
  existing saves at exactly the same locations.
- Build output names: binaries are still built as `godot.*` (for example
  `godot.linuxbsd.editor.x86_64`), and the SCons/CI tooling that expects
  those names keeps working unchanged.
- Project files: `project.godot`, the `.godot/` folder, `config_version`,
  `application/config/features` version tags, `.tscn`/`.tres`/`.gd` files
  and export presets are byte-for-byte the same formats as in Godot 4.8.
  A project created in Godot 4.8 opens in Wasp, and vice versa.
- Scripting/API surface: class names, `Engine.get_version_info()` keys
  (major/minor/patch/hex/status/build), the `GODOT_VERSION_*` C++ macros
  and the GDExtension ABI (`extension_api.json` header fields, the
  `godot_version` struct field) are unchanged. Only human-readable
  strings such as `GODOT_VERSION_NAME` now read "Wasp Engine".
- Attribution: the MIT license, copyright headers and `AUTHORS.md` of the
  upstream Godot contributors are preserved throughout the tree, as
  required to redistribute this fork.

Strings that refer to *upstream Godot releases or formats* (e.g. "converted
from Godot 3.x", "removed in Godot 4", documentation links to
docs.godotengine.org, or editor theme preset names such as "Godot 2") also
keep saying Godot: those are historical references, and several of them are
stored in user settings where renaming would silently discard them.

## Project identity and licensing

Wasp Engine uses a **hybrid licensing model** that distinguishes the upstream Godot code from original Wasp Engine work.

| Layer | License | File |
|---|---|---|
| Original Godot Engine code | MIT | `LICENSE.txt` |
| Original Wasp Engine code and modifications controlled by Wasp contributors | AGPL-3.0-or-later | `LICENSE-AGPL.txt` |
| Game distribution exception for covered Wasp code | Additional permission under AGPL Section 7 | `LICENSE-ADDITIONAL-TERMS.md` |
| Third-party components | Their respective licenses | `COPYRIGHT.txt` and component license files |

### Practical summary

- **Godot code:** remains under its original MIT license. Preserve upstream copyright notices, `AUTHORS.md`, and `COPYRIGHT.txt`.
- **Wasp Engine original code:** code whose copyright is controlled by the Wasp Engine contributors and expressly covered by the AGPL terms is licensed under AGPL-3.0-or-later.
- **Games:** the additional permission allows qualifying games to be distributed under other terms, including commercial and proprietary terms, provided the conditions and attribution in `LICENSE-ADDITIONAL-TERMS.md` are met.
- **Third-party code:** remains under the license applicable to that component. The hybrid model does not override third-party licenses.

The game exception is a permission for covered Wasp Engine code; it is not a relicensing of Godot or third-party code. Review the applicable file notices and license documents before redistributing a modified engine or a game.

Wasp Engine inherits a substantial body of upstream technology: before Godot was open sourced in
[February 2014](https://github.com/godotengine/godot/commit/0b806ee0fc9097fa7bda7ac0109191c9c5e0a1ac), Godot had been developed by [Juan Linietsky](https://github.com/reduz) and [Ariel Manzur](https://github.com/punto-) for several years as an in-house engine. Their work, and that of the Godot contributors credited in [AUTHORS.md](AUTHORS.md), is part of the upstream foundation.

## Getting the engine

### Binary downloads

Builds of Wasp Engine are published from
[this repository](https://github.com/CeoMatheusDev/godot-4.8-stable/releases).
For reference only, upstream Godot binaries are available
[on the Godot website](https://godotengine.org/download) — they are *not*
Wasp builds, but they produce and consume compatible projects.

### Compiling from source

[See the official docs](https://docs.godotengine.org/en/latest/engine_details/development/compiling)
for compilation instructions for every supported platform. The resulting
binary keeps the Godot-compatible `godot.*` file name (see above) while
reporting itself as Wasp Engine.

## Community and contributing

To get started contributing to this fork, see the [contributing guide](CONTRIBUTING.md).
For upstream Godot development, releases and community channels, see the
links collected [in the documentation section below](#documentation-and-demos).

## Documentation and demos

Because Wasp Engine is Godot 4.8-compatible, the upstream documentation
applies directly. The official Godot documentation is hosted on
[Read the Docs](https://docs.godotengine.org) and maintained by the Godot
community in its own [GitHub repository](https://github.com/godotengine/godot-docs).

The [Godot 4.8 class reference](https://docs.godotengine.org/en/latest/classes/)
is also accessible from the Wasp editor. It documents the inherited API foundation; Wasp-specific additions and divergences are documented by this project.

Upstream demos live in their own [GitHub repository](https://github.com/godotengine/godot-demo-projects),
and third-party content is available on the [Asset Store](https://store.godotengine.org/).
These Godot projects open unchanged in Wasp Engine.
