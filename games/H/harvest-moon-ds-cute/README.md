# Harvest Moon DS Cute decompilation (USA)

Nintendo DS, game code `AB4E`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

From the root of All-nds-decomp-games:

## Progress

<!-- progress:start -->
`██████░░░░░░░░░░░░░░` **30.03%** of the code matched · data 100.00% · 3763/5172 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 3763 | 3763/3763 | 30.03% |
| Game code: `src/data/` | 5237 | 0/0 | 0.00% |

*Updated 2026-12-27 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python nds.py build harvest-moon-ds-cute
python nds.py match harvest-moon-ds-cute status
```

See `CONTRIBUTING.md` at the root of the repository and `AGENTS.md` for the rules.
