# Harvest Moon DS: Grand Bazaar decompilation (USA)

Nintendo DS, game code `CB9E`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

From the root of All-nds-decomp-games:

## Progress

<!-- progress:start -->
`███░░░░░░░░░░░░░░░░░` **16.51%** of the code matched · data 100.00% · 2871/6433 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 2674 | 2674/2674 | 14.08% |
| Reused from other decompilations, not merged into files yet | 197 | 197/197 | 2.43% |
| Game code: `src/data/` | 3636 | 0/0 | 0.00% |

*Updated 2026-12-27 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python nds.py build harvest-moon-ds-grand-bazaar
python nds.py match harvest-moon-ds-grand-bazaar status
```

See `CONTRIBUTING.md` at the root of the repository and `AGENTS.md` for the rules.
