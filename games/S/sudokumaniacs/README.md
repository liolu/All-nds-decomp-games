# Sudokumaniac decompilation (EU)

<!-- bytematch:start -->
[![Code](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Code&measure=matched_code_percent&version=sudokumaniacs)](https://bytematch.dev/liolu/All-nds-decomp-games/sudokumaniacs) [![Data](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Data&measure=matched_data_percent&version=sudokumaniacs)](https://bytematch.dev/liolu/All-nds-decomp-games/sudokumaniacs) [![Functions](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Functions&measure=matched_functions&version=sudokumaniacs)](https://bytematch.dev/liolu/All-nds-decomp-games/sudokumaniacs)
<!-- bytematch:end -->

Nintendo DS, game code `AQMP`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`█████░░░░░░░░░░░░░░░` **25.95%** of the code matched · data 0.00% · 419/706 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Reused from other decompilations, not merged into files yet | 375 | 375/375 | 25.07% |
| Auto-matched (raw m2c output, to clean up) | 42 | 42/42 | 0.85% |
| NitroSDK (Nintendo's system library) | 2 | 2/2 | 0.04% |

*Updated 2026-11-30 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python ../../../tools/configure.py eu
ninja
python ../../../tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
