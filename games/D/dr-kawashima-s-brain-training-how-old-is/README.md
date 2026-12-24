# Ds Training decompilation (EU)

Nintendo DS, game code `ANDP`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`██████░░░░░░░░░░░░░░` **28.58%** of the code matched · data 100.00% · 1966/3011 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 1225 | 1230/1230 | 21.90% |
| Reused from other decompilations, not merged into files yet | 732 | 732/732 | 6.66% |
| NitroSDK (Nintendo's system library) | 4 | 4/4 | 0.02% |
| Game code: `src/data/` | 2031 | 0/0 | 0.00% |

*Updated 2026-12-24 by `python tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python ../../../tools/configure.py eu
ninja
python ../../../tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
