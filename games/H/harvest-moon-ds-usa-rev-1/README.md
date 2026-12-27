# Harvest Moon DS (Rev 1) decompilation (USA)

Nintendo DS, game code `ABCE`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

From the root of All-nds-decomp-games:

## Progress

<!-- progress:start -->
`█████████░░░░░░░░░░░` **43.85%** of the code matched · data 100.00% · 4319/5139 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 4319 | 4319/4319 | 43.85% |
| Game code: `src/data/` | 6315 | 0/0 | 0.00% |

*Updated 2026-12-27 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python nds.py build harvest-moon-ds-usa-rev-1
python nds.py match harvest-moon-ds-usa-rev-1 status
```

See `CONTRIBUTING.md` at the root of the repository and `AGENTS.md` for the rules.
