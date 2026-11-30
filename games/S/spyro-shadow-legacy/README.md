# Spyro: Shadow Legacy decompilation (USA)

<!-- bytematch:start -->
[![Code](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Code&measure=matched_code_percent&version=spyro-shadow-legacy)](https://bytematch.dev/liolu/All-nds-decomp-games/spyro-shadow-legacy) [![Data](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Data&measure=matched_data_percent&version=spyro-shadow-legacy)](https://bytematch.dev/liolu/All-nds-decomp-games/spyro-shadow-legacy) [![Functions](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Functions&measure=matched_functions&version=spyro-shadow-legacy)](https://bytematch.dev/liolu/All-nds-decomp-games/spyro-shadow-legacy)
<!-- bytematch:end -->

Nintendo DS, game code `ASSE`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`███░░░░░░░░░░░░░░░░░` **14.65%** of the code matched · data 0.00% · 1796/3698 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 1745 | 1745/1745 | 14.44% |
| Reused from other decompilations, not merged into files yet | 50 | 50/50 | 0.21% |
| NitroSDK (Nintendo's system library) | 1 | 1/1 | 0.01% |

*Updated 2026-11-30 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python ../../../tools/configure.py usa
ninja
python ../../../tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
