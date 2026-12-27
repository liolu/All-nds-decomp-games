# Harvest Moon DS: Sunshine Islands decompilation (USA)

Nintendo DS, game code `YB3E`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

From the root of All-nds-decomp-games:

## Progress

<!-- progress:start -->
`████░░░░░░░░░░░░░░░░` **21.45%** of the code matched · data 100.00% · 4879/9173 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 4592 | 4592/4592 | 18.43% |
| Reused from other decompilations, not merged into files yet | 287 | 287/287 | 3.03% |
| Game code: `src/data/` | 3961 | 0/0 | 0.00% |

*Updated 2026-12-27 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python nds.py build harvest-moon-ds-sunshine-islands
python nds.py match harvest-moon-ds-sunshine-islands status
```

See `CONTRIBUTING.md` at the root of the repository and `AGENTS.md` for the rules.
