# Puzzle de Harvest Moon decompilation (USA)

Nintendo DS, game code `YPHE`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

From the root of All-nds-decomp-games:

## Progress

<!-- progress:start -->
`████░░░░░░░░░░░░░░░░` **20.86%** of the code matched · data 99.52% · 975/1928 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 766 | 766/766 | 11.13% |
| Reused from other decompilations, not merged into files yet | 209 | 209/209 | 9.73% |
| Game code: `src/data/` | 845 | 0/0 | 0.00% |

*Updated 2026-12-27 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python nds.py build puzzle-de-harvest-moon
python nds.py match puzzle-de-harvest-moon status
```

See `CONTRIBUTING.md` at the root of the repository and `AGENTS.md` for the rules.
