> **Wasp Engine identity:** Wasp is an independent downstream engine project built on the Godot Engine 4.8 codebase. It retains Godot's proven core architecture and compatibility surface while developing its own product identity, integrations, defaults, modules and roadmap. Wasp is not an official Godot release or maintained by the Godot organization. See [../../WASP_ENGINE.md](WASP_ENGINE.md) for project scope and provenance.

# Godot glTF import and export module

In a nutshell, the glTF module works like this:

* The [`structures/`](structures/) folder contains glTF structures, the
  small pieces that make up a glTF file, represented as C++ classes.
* The [`extensions/`](extensions/) folder contains glTF extensions, which
  are optional features that build on top of the base glTF spec.
* [`GLTFState`](gltf_state.h) holds collections of structures and extensions.
* [`GLTFDocument`](gltf_document.h) operates on GLTFState and its elements.
* The [`editor/`](editor/) folder uses GLTFDocument to import and export 3D models.
