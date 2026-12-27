# Harvest Moon DS: Island of Happiness decompilation (USA)

Nintendo DS, game code `ABJE`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

From the root of All-nds-decomp-games:

## Progress

<!-- progress:start -->
`████░░░░░░░░░░░░░░░░` **19.55%** of the code matched · data 100.00% · 5377/10733 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 5074 | 5074/5074 | 17.02% |
| Reused from other decompilations, not merged into files yet | 303 | 303/303 | 2.54% |
| Game code: `src/data/` | 6402 | 0/0 | 0.00% |

*Updated 2026-12-27 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python nds.py build harvest-moon-ds-island-of-happiness
python nds.py match harvest-moon-ds-island-of-happiness status
```

See `CONTRIBUTING.md` at the root of the repository and `AGENTS.md` for the rules.
