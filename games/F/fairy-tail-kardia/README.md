# Fairy Tail: Kardia decompilation (JP)

<!-- bytematch:start -->
[![Code](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Code&measure=matched_code_percent&version=fairy-tail-kardia)](https://bytematch.dev/liolu/All-nds-decomp-games/fairy-tail-kardia) [![Data](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Data&measure=matched_data_percent&version=fairy-tail-kardia)](https://bytematch.dev/liolu/All-nds-decomp-games/fairy-tail-kardia) [![Functions](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Functions&measure=matched_functions&version=fairy-tail-kardia)](https://bytematch.dev/liolu/All-nds-decomp-games/fairy-tail-kardia)
<!-- bytematch:end -->

Nintendo DS, game code `TFTJ`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`░░░░░░░░░░░░░░░░░░░░` **2.06%** of the code matched · data 100.00% · 1473/12900 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 1473 | 1473/1473 | 2.06% |
| Game code: `src/data/` | 4682 | 0/0 | 0.00% |

*Updated 2026-11-30 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python ../../../tools/configure.py jp
ninja
python ../../../tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
