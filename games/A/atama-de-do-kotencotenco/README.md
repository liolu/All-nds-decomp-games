# Atama de Do! Kotencotenco decompilation (JP)

Nintendo DS, game code `AOUJ`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

From the root of All-nds-decomp-games:

## Progress

<!-- progress:start -->
`█████░░░░░░░░░░░░░░░` **25.78%** of the code matched · data 3.95% · 1344/2563 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Reused from other decompilations, not merged into files yet | 989 | 989/989 | 22.13% |
| Auto-matched (raw m2c output, to clean up) | 355 | 355/355 | 3.66% |
| Game code: `src/data/` | 262 | 0/0 | 0.00% |

*Updated 2026-12-24 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python nds.py build atama-de-do-kotencotenco
python nds.py match atama-de-do-kotencotenco status
```

See `CONTRIBUTING.md` at the root of the repository and `AGENTS.md` for the rules.
