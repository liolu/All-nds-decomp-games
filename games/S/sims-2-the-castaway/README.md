# Simscastaway decompilation (USA)

Nintendo DS, game code `YS2E`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`███████░░░░░░░░░░░░░` **34.77%** of the code matched · data 16.02% · 2914/4554 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 1877 | 1877/1877 | 23.12% |
| Reused from other decompilations, not merged into files yet | 1035 | 1035/1035 | 11.64% |
| NitroSDK (Nintendo's system library) | 2 | 2/2 | 0.01% |
| Game code: `src/data/` | 357 | 0/0 | 0.00% |

*Updated 2026-12-24 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python ../../../tools/configure.py usa
ninja
python ../../../tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
