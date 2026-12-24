# Lunar - Genesis decompilation (EU)

Nintendo DS, game code `ALUP`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

From the root of All-nds-decomp-games:

## Progress

<!-- progress:start -->
`████░░░░░░░░░░░░░░░░` **20.97%** of the code matched · data 1.02% · 1257/2121 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Reused from other decompilations, not merged into files yet | 821 | 821/821 | 15.27% |
| Auto-matched (raw m2c output, to clean up) | 436 | 436/436 | 5.71% |
| Game code: `src/data/` | 338 | 0/0 | 0.00% |

*Updated 2026-12-24 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python nds.py build lunar-genesis
python nds.py match lunar-genesis status
```

See `CONTRIBUTING.md` at the root of the repository and `AGENTS.md` for the rules.
