# Hotel Dusk - Room 215 decompilation (USA)

Nintendo DS, game code `AWIE`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

From the root of All-nds-decomp-games:

## Progress

<!-- progress:start -->
`█████░░░░░░░░░░░░░░░` **22.85%** of the code matched · data 99.90% · 4517/6324 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 3261 | 3261/3261 | 15.23% |
| Reused from other decompilations, not merged into files yet | 1256 | 1256/1256 | 7.62% |
| Game code: `src/data/` | 5732 | 0/0 | 0.00% |

*Updated 2026-12-24 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python nds.py build hotel-dusk-room-215
python nds.py match hotel-dusk-room-215 status
```

See `CONTRIBUTING.md` at the root of the repository and `AGENTS.md` for the rules.
