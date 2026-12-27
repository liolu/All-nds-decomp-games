# Harvest Moon DS decompilation (USA)

<!-- bytematch:start -->
[![Code](https://bytematch.dev/liolu/harvest-moon-ds-decomp.svg?label=Code&measure=matched_code_percent)](https://bytematch.dev/liolu/harvest-moon-ds-decomp) [![Data](https://bytematch.dev/liolu/harvest-moon-ds-decomp.svg?label=Data&measure=matched_data_percent)](https://bytematch.dev/liolu/harvest-moon-ds-decomp) [![Functions](https://bytematch.dev/liolu/harvest-moon-ds-decomp.svg?label=Functions&measure=matched_functions)](https://bytematch.dev/liolu/harvest-moon-ds-decomp)
<!-- bytematch:end -->

Nintendo DS, game code `ABCE`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`████████████░░░░░░░░` **62.37%** of the code matched · data 99.97% · 4860/5133 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 4818 | 4827/4827 | 61.25% |
| Reused from other decompilations, not merged into files yet | 31 | 31/31 | 1.11% |
| NitroSDK (Nintendo's system library) | 2 | 2/2 | 0.00% |
| Game code: `src/data/` | 5572 | 0/0 | 0.00% |

*Updated 2026-12-27 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python ../../../tools/configure.py usa
ninja
python ../../../tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
