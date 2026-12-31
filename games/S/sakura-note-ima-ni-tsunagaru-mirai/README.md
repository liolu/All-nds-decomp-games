# Sakura Note decompilation (JP)

Nintendo DS, game code `BSAJ`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`████████████████████` **100.00%** of the code matched · data 0.16% · 5016/5016 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 4544 | 4564/4564 | 86.75% |
| Reused from other decompilations, not merged into files yet | 450 | 450/450 | 13.24% |
| NitroSDK (Nintendo's system library) | 2 | 2/2 | 0.01% |

*Updated 2026-12-31 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python ../../../tools/configure.py jp
ninja
python ../../../tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
