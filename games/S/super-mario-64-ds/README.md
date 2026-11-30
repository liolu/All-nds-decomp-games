# S.Mario64Ds decompilation (EU)

<!-- bytematch:start -->
[![Code](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Code&measure=matched_code_percent&version=super-mario-64-ds)](https://bytematch.dev/liolu/All-nds-decomp-games/super-mario-64-ds) [![Data](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Data&measure=matched_data_percent&version=super-mario-64-ds)](https://bytematch.dev/liolu/All-nds-decomp-games/super-mario-64-ds) [![Functions](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Functions&measure=matched_functions&version=super-mario-64-ds)](https://bytematch.dev/liolu/All-nds-decomp-games/super-mario-64-ds)
<!-- bytematch:end -->

Nintendo DS, game code `ASMP`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`░░░░░░░░░░░░░░░░░░░░` **0.28%** of the code matched · data 7.52% · 375/11391 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 375 | 375/375 | 0.28% |
| Game code: `src/data/` | 4234 | 0/0 | 0.00% |

*Updated 2026-11-30 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python ../../../tools/configure.py eu
ninja
python ../../../tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
