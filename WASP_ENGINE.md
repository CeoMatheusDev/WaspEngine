# Wasp Engine — Project Identity and Provenance

## An independent engine with the Godot 4.8 core

Wasp Engine is an independent game-engine project. It has its own project identity, maintainership, engineering priorities, integrations, configuration choices, release process and roadmap.

Its technical foundation is the **Godot Engine 4.8** codebase. Wasp builds on the architecture, runtime, editor, rendering infrastructure, resource system, scene model, scripting APIs and platform support developed by Godot and its contributors. That foundation is the engine's heart; Wasp's independence comes from owning the downstream project's direction and the changes it develops—not from claiming authorship of inherited Godot technology.

Wasp Engine is **not** an official Godot release, is not maintained by the Godot organization, and should not be represented as endorsed by or affiliated with that organization.

## What “independent” means

- **Separate identity:** Wasp Engine is the name and identity of this project, including its editor presentation, documentation, releases and roadmap.
- **Separate engineering direction:** Wasp maintainers decide which features, modules, defaults, integrations and patches are developed for Wasp.
- **Upstream foundation:** Godot 4.8 remains the source of the inherited engine architecture and compatibility surface.
- **Downstream evolution:** Wasp-specific code and changes are maintained in this repository and may diverge from upstream over time.
- **Compatibility by design:** Godot project formats and APIs are preserved where practical. Compatibility does not mean Wasp and Godot are the same project or that every future Wasp change is guaranteed to exist upstream.

## Three provenance layers

| Layer | Meaning | Treatment |
|---|---|---|
| Godot-derived foundation | Code and assets inherited from Godot 4.8 and its contributors | Preserve upstream notices and applicable MIT terms. |
| Wasp-developed work | Original Wasp code and modifications whose rights are controlled by the relevant Wasp copyright holders | Apply the license stated by the relevant file notice and repository licensing documents. |
| Third-party components | Vendored libraries, SDKs, assets and other external components | Preserve and follow each component's own license and notices. |

A file's location in this repository does not, by itself, establish who owns its copyright or which license applies. Consult file headers, upstream history, `AUTHORS.md`, `COPYRIGHT.txt`, and component-level notices.

## Licensing and code provenance

The repository uses a hybrid licensing model:

- Godot-derived code retains the upstream MIT license in `LICENSE.txt`.
- Wasp-controlled original work explicitly covered by the Wasp terms is licensed under AGPL-3.0-or-later, with the additional terms in `LICENSE-ADDITIONAL-TERMS.md`.
- The game-distribution permission applies only to material for which the relevant rights holders can grant it. It does not relicense Godot code or third-party components.
- Third-party components remain under their respective licenses.

Read `LICENSE.txt`, `LICENSE-AGPL.txt`, `LICENSE-ADDITIONAL-TERMS.md`, `COPYRIGHT.txt` and the relevant component notices together. Do not assume that every file in the repository is covered by one license.

## How to describe Wasp Engine

> **Wasp Engine is an independent, open-source game engine built on the Godot Engine 4.8 foundation. It keeps the proven Godot core while developing its own identity, features, integrations and roadmap.**

When technical precision matters, describe a feature as “inherited from Godot 4.8”, “Wasp-developed”, or “provided by a third-party component” rather than attributing all functionality to one project.

## Upstream relationship

Godot remains the upstream project and deserves attribution for the technology Wasp inherits. Wasp may consume upstream fixes and improvements, but upstream Godot releases, documentation, issue trackers and community channels remain independently maintained. A Wasp-specific bug should be reported to Wasp; an upstream bug should be reported to Godot after confirming it exists in an unmodified upstream build.

## Compatibility is not identity

The use of Godot-compatible project files, class names, APIs, build identifiers or directory conventions is an intentional compatibility choice. Such identifiers may continue to contain the word “Godot” because changing them could break existing projects or tooling. They do not change the Wasp product identity.

---

Wasp Engine is an independent downstream project built on Godot Engine 4.8. Godot's authorship and licenses remain acknowledged and preserved.
