# Sw:Cw-Rh decompilation (USA)

<!-- bytematch:start -->
[![Code](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Code&measure=matched_code_percent&version=star-wars-the-clone-wars-republic-heroes)](https://bytematch.dev/liolu/All-nds-decomp-games/star-wars-the-clone-wars-republic-heroes) [![Data](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Data&measure=matched_data_percent&version=star-wars-the-clone-wars-republic-heroes)](https://bytematch.dev/liolu/All-nds-decomp-games/star-wars-the-clone-wars-republic-heroes) [![Functions](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Functions&measure=matched_functions&version=star-wars-the-clone-wars-republic-heroes)](https://bytematch.dev/liolu/All-nds-decomp-games/star-wars-the-clone-wars-republic-heroes)
<!-- bytematch:end -->

Nintendo DS, game code `BW9E`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`░░░░░░░░░░░░░░░░░░░░` **0.68%** of the code matched · data 0.00% · 89/6667 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 86 | 86/86 | 0.66% |
| NitroSDK (Nintendo's system library) | 3 | 3/3 | 0.02% |

*Updated 2026-11-30 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python ../../../tools/configure.py usa
ninja
python ../../../tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
