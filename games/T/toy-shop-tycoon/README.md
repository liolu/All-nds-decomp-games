# Toy Shop decompilation (EU)

Nintendo DS, game code `YYTP`. Matching decompilation with Metrowerks mwccarm (2.0/sp1p5; the game code at `-O1,s -sym off -ipa file`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`███████████░░░░░░░░░` **54.45%** of the code matched · data 99.77% · 2300/2638 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Reused from other decompilations, not merged into files yet | 690 | 690/690 | 29.33% |
| Auto-matched (raw m2c output, to clean up) | 1598 | 1608/1608 | 25.10% |
| NitroSDK (Nintendo's system library) | 2 | 2/2 | 0.01% |
| Game code: `src/data/` | 1472 | 0/0 | 0.00% |

*Updated 2026-12-25 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python ../../../tools/configure.py eu
ninja
python ../../../tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
