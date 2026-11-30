# Simcitycreat decompilation (EU)

<!-- bytematch:start -->
[![Code](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Code&measure=matched_code_percent&version=simcity-creator)](https://bytematch.dev/liolu/All-nds-decomp-games/simcity-creator) [![Data](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Data&measure=matched_data_percent&version=simcity-creator)](https://bytematch.dev/liolu/All-nds-decomp-games/simcity-creator) [![Functions](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Functions&measure=matched_functions&version=simcity-creator)](https://bytematch.dev/liolu/All-nds-decomp-games/simcity-creator)
<!-- bytematch:end -->

Nintendo DS, game code `YC2P`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`████░░░░░░░░░░░░░░░░` **22.37%** of the code matched · data 100.00% · 3643/6582 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 3541 | 3541/3541 | 20.29% |
| Reused from other decompilations, not merged into files yet | 100 | 100/100 | 2.07% |
| NitroSDK (Nintendo's system library) | 2 | 2/2 | 0.01% |
| Game code: `src/data/` | 2285 | 0/0 | 0.00% |

*Updated 2026-11-30 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python ../../../tools/configure.py eu
ninja
python ../../../tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
