# Luminousarc2 decompilation (EU)

Nintendo DS, game code `YL2P`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`████░░░░░░░░░░░░░░░░` **19.21%** of the code matched · data 0.00% · 3070/7445 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 2910 | 2910/2910 | 16.81% |
| Reused from other decompilations, not merged into files yet | 153 | 153/153 | 2.38% |
| NitroSDK (Nintendo's system library) | 7 | 7/7 | 0.02% |

*Updated 2026-12-08 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python ../../../tools/configure.py eu
ninja
python ../../../tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
