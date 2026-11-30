# Luminousarc2 decompilation (EU)

<!-- bytematch:start -->
[![Code](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Code&measure=matched_code_percent&version=luminous-arc-2)](https://bytematch.dev/liolu/All-nds-decomp-games/luminous-arc-2) [![Data](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Data&measure=matched_data_percent&version=luminous-arc-2)](https://bytematch.dev/liolu/All-nds-decomp-games/luminous-arc-2) [![Functions](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Functions&measure=matched_functions&version=luminous-arc-2)](https://bytematch.dev/liolu/All-nds-decomp-games/luminous-arc-2)
<!-- bytematch:end -->

Nintendo DS, game code `YL2P`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`████░░░░░░░░░░░░░░░░` **18.87%** of the code matched · data 0.00% · 2898/7445 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 2738 | 2738/2738 | 16.47% |
| Reused from other decompilations, not merged into files yet | 153 | 153/153 | 2.38% |
| NitroSDK (Nintendo's system library) | 7 | 7/7 | 0.02% |

*Updated 2026-11-30 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python ../../../tools/configure.py eu
ninja
python ../../../tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
