# Ds Training decompilation (EU)

Nintendo DS, game code `ANDP`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`██░░░░░░░░░░░░░░░░░░` **11.22%** of the code matched · data 3.07% · 1202/3006 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Reused from other decompilations, not merged into files yet | 726 | 726/726 | 6.42% |
| Auto-matched (raw m2c output, to clean up) | 472 | 472/472 | 4.78% |
| NitroSDK (Nintendo's system library) | 4 | 4/4 | 0.02% |
| Game code: `src/data/` | 211 | 0/0 | 0.00% |

*Updated 2026-12-24 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python ../../../tools/configure.py eu
ninja
python ../../../tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
