# Additional Terms and Game Distribution Exception

**Project:** Wasp Engine  
**Copyright (C) 2026 Matheus A. Santos, Hardion Labs**  
**Repository:** https://github.com/CeoMatheusDev/WaspEngine

This document defines additional permissions under Section 7 of the GNU Affero General Public License, version 3 or (at your option) any later version (AGPL-3.0-or-later), for original Wasp Engine code and modifications whose copyright is controlled by the Wasp Engine copyright holder. The full AGPL text is in `LICENSE-AGPL.txt`.

These terms do not relicense Godot Engine code, third-party components, or other material whose copyright is held by someone else. Such material remains under its respective license. In particular, the upstream Godot MIT license in `LICENSE.txt`, copyright notices, `AUTHORS.md`, and `COPYRIGHT.txt` must be preserved.

---

## 1. Game Distribution Exception

As an additional permission under Section 7 of the AGPL-3.0, the copyright holder grants permission to combine the covered Wasp Engine code with an independent work created using the engine (a "Game") and distribute that Game under terms of the distributor's choice, including proprietary and commercial terms, provided that:

1. Wasp Engine itself, and modifications to AGPL-covered Wasp Engine code, are distributed in compliance with AGPL-3.0-or-later and these Additional Terms.
2. The Game uses Wasp Engine through its public interfaces and does not copy or incorporate a substantial portion of Wasp Engine source code beyond what is necessary to use those interfaces.
3. The attribution requirements in Section 2 are met.

This exception applies only to rights controlled by the Wasp Engine copyright holder. It does not modify the licenses of Godot Engine code, third-party libraries, assets, or other separately licensed components.

The exception is optional. A distributor who does not wish to provide the attribution below may distribute the Game under AGPL-3.0-or-later, to the extent the distributor has the necessary rights.

## 2. Attribution Requirements

To benefit from the Game Distribution Exception:

- **Engine redistribution:** preserve all upstream Godot copyright notices, the MIT license, `AUTHORS.md`, `COPYRIGHT.txt`, and all Wasp Engine notices.
- **Game/final product:** include a visible attribution stating **"Made with Wasp Engine"** in the game's splash screen, credits screen, or a `LICENSE.md`/`CREDITS.md` file distributed with the game.
- **Engine modifications:** retain existing notices and identify the author and date of modifications to AGPL-covered Wasp files.

## 3. Modification Notices

For every modified source file that is covered by AGPL-3.0, include a prominent notice identifying that the file was modified and the modification date, as required by AGPL Section 5(a). A recommended format is:

```cpp
// Modified by [Name], [Organization] on [YYYY-MM-DD].
```

Do not add an AGPL notice to an upstream file that remains solely under MIT or another third-party license unless the relevant copyright holder has authorized that licensing. Keep the per-file license and copyright information accurate.

## 4. Scope and Third-Party Components

The repository is a derivative of Godot Engine. The presence of Wasp Engine branding or these Additional Terms does not change the license of upstream Godot code or third-party components. Consult `COPYRIGHT.txt`, individual file headers, and the relevant third-party license files to determine the license applicable to each component.

These terms are intended to grant permissions only for material for which the Wasp Engine copyright holder has authority to grant them. They do not replace legal review of copyright ownership, contributor agreements, or license compatibility.
