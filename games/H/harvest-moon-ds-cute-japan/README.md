# Bokujou Monogatari - Colobockle Station for Girl decompilation (JP)

Nintendo DS, game code `AB4J`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

From the root of All-nds-decomp-games:

## Progress

<!-- progress:start -->
`████░░░░░░░░░░░░░░░░` **18.37%** of the code matched · data 100.00% · 2725/5059 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 2721 | 2721/2721 | 18.32% |
| Reused from other decompilations, not merged into files yet | 4 | 4/4 | 0.05% |
| Game code: `src/data/` | 6984 | 0/0 | 0.00% |

*Updated 2026-12-27 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python nds.py build harvest-moon-ds-cute-japan
python nds.py match harvest-moon-ds-cute-japan status
```

See `CONTRIBUTING.md` at the root of the repository and `AGENTS.md` for the rules.
