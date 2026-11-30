# Shrek Forever After decompilation (EU)

<!-- bytematch:start -->
[![Code](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Code&measure=matched_code_percent&version=shrek-forever-after)](https://bytematch.dev/liolu/All-nds-decomp-games/shrek-forever-after) [![Data](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Data&measure=matched_data_percent&version=shrek-forever-after)](https://bytematch.dev/liolu/All-nds-decomp-games/shrek-forever-after) [![Functions](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Functions&measure=matched_functions&version=shrek-forever-after)](https://bytematch.dev/liolu/All-nds-decomp-games/shrek-forever-after)
<!-- bytematch:end -->

Nintendo DS, game code `VSKV`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`░░░░░░░░░░░░░░░░░░░░` **1.92%** of the code matched · data 4.00% · 116/12254 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 116 | 116/116 | 1.92% |
| Game code: `src/data/` | 929 | 0/0 | 0.00% |

*Updated 2026-11-30 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python ../../../tools/configure.py eu
ninja
python ../../../tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
