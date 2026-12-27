# Harvest Moon DS: The Tale of Two Towns decompilation (USA)

Nintendo DS, game code `BKUE`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

From the root of All-nds-decomp-games:

## Progress

<!-- progress:start -->
`███░░░░░░░░░░░░░░░░░` **14.53%** of the code matched · data 100.00% · 3736/8573 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 3649 | 3649/3649 | 14.10% |
| Reused from other decompilations, not merged into files yet | 87 | 87/87 | 0.43% |
| Game code: `src/data/` | 3537 | 0/0 | 0.00% |

*Updated 2026-12-27 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python nds.py build harvest-moon-ds-the-tale-of-two-towns
python nds.py match harvest-moon-ds-the-tale-of-two-towns status
```

See `CONTRIBUTING.md` at the root of the repository and `AGENTS.md` for the rules.
