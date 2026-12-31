# Wish Room - Tenshi no Kioku decompilation (JP)

Nintendo DS, game code `AWIJ`. Matching decompilation with Metrowerks mwccarm 2.0/sp1p5 for the game and 1.2 (sp2p3, sp3, b56) for the libraries.

No game assets in this repository: see `extract/README.md`.

From the root of All-nds-decomp-games:

## Progress

<!-- progress:start -->
`████████████████████` **100.00%** of the code matched · data 100.00% · 6326/6326 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 5051 | 5068/5068 | 92.35% |
| Reused from other decompilations, not merged into files yet | 1256 | 1258/1258 | 7.65% |
| Game code: `src/data/` | 5715 | 0/0 | 0.00% |

*Updated 2026-12-31 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python nds.py build wish-room-tenshi-no-kioku
python nds.py match wish-room-tenshi-no-kioku status
```

See `CONTRIBUTING.md` at the root of the repository and `AGENTS.md` for the rules.
