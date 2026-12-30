# Hotel Duskui Bimil decompilation (KOR)

Nintendo DS, game code `AWIK`. Matching decompilation with Metrowerks mwccarm 2.0/sp2p2 (the USA, European and Japanese versions use 2.0/sp1p5).

No game assets in this repository: see `extract/README.md`.

From the root of All-nds-decomp-games:

## Progress

<!-- progress:start -->
`████████████████████` **100.00%** of the code matched · data 100.00% · 6195/6195 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 5119 | 5136/5136 | 94.51% |
| Reused from other decompilations, not merged into files yet | 1057 | 1059/1059 | 5.49% |
| Game code: `src/data/` | 5728 | 0/0 | 0.00% |

*Updated 2026-12-30 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python nds.py build hotel-dusk-room-215-kor
python nds.py match hotel-dusk-room-215-kor status
```

See `CONTRIBUTING.md` at the root of the repository and `AGENTS.md` for the rules.
