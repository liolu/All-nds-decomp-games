# Hotel Dusk - Room 215 decompilation (USA)

Nintendo DS, game code `AWIE`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

From the root of All-nds-decomp-games:

## Progress

<!-- progress:start -->
`████████████████████` **100.00%** of the code matched · data 100.00% · 6330/6330 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 5055 | 5072/5072 | 92.37% |
| Reused from other decompilations, not merged into files yet | 1256 | 1258/1258 | 7.63% |
| Game code: `src/data/` | 5730 | 0/0 | 0.00% |

*Updated 2026-12-28 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python nds.py build hotel-dusk-room-215
python nds.py match hotel-dusk-room-215 status
```

See `CONTRIBUTING.md` at the root of the repository and `AGENTS.md` for the rules.
