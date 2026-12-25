> **Wasp Engine context:** this source directory is part of Wasp Engine, an independent project built on the Godot Engine 4.8 foundation. The implementation described here may retain upstream Godot architecture and terminology for compatibility; that does not make Wasp an official Godot release. See [project provenance](../../WASP_ENGINE.md).

# Windows installer

`godot.iss` is an [Inno Setup](https://jrsoftware.org/isinfo.php) installer file
that can be used to build a Windows installer. The generated installer is able
to run without Administrator privileges and can optionally add Godot to the
user's `PATH` environment variable.

To use Inno Setup on Linux, use [innoextract](https://constexpr.org/innoextract/)
to extract the Inno Setup installer then run `ISCC.exe` using
[WINE](https://www.winehq.org/).

## Building

- Place a Godot editor executable in this folder and rename it to `godot.exe`.
- Run the Inno Setup Compiler (part of the Inno Setup suite) on the `godot.iss` file.

If everything succeeds, an installer will be generated in this folder.
