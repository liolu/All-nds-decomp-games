# Cooking Mama decompilation (USA)

<!-- bytematch:start -->
[![Code](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Code&measure=matched_code_percent&version=cooking-mama)](https://bytematch.dev/liolu/All-nds-decomp-games/cooking-mama) [![Data](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Data&measure=matched_data_percent&version=cooking-mama)](https://bytematch.dev/liolu/All-nds-decomp-games/cooking-mama) [![Functions](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Functions&measure=matched_functions&version=cooking-mama)](https://bytematch.dev/liolu/All-nds-decomp-games/cooking-mama)
<!-- bytematch:end -->

Nintendo DS, game code `ACCE`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`███████░░░░░░░░░░░░░` **33.40%** of the code matched · data 0.00% · 1571/2553 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 1331 | 1331/1331 | 22.90% |
| Reused from other decompilations, not merged into files yet | 238 | 238/238 | 10.49% |
| NitroSDK (Nintendo's system library) | 2 | 2/2 | 0.01% |

*Updated 2026-11-30 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python ../../../tools/configure.py usa
ninja
python ../../../tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
