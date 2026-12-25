# Valkyrie Profile - Covenant of the Plume decompilation (EU)

Nintendo DS, game code `YVPP`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

From the root of All-nds-decomp-games:

## Progress

<!-- progress:start -->
`██████████░░░░░░░░░░` **49.55%** of the code matched · data 0.05% · 5593/6429 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 5583 | 5593/5593 | 49.55% |

*Updated 2026-12-25 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python nds.py build valkyrie-profile-covenant-of-the-plume
python nds.py match valkyrie-profile-covenant-of-the-plume status
```

See `CONTRIBUTING.md` at the root of the repository and `AGENTS.md` for the rules.
