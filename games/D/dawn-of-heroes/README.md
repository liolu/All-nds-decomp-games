# Doh decompilation (USA)

Nintendo DS, game code `CIEE`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`██░░░░░░░░░░░░░░░░░░` **8.03%** of the code matched · data 0.00% · 2049/9694 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 1964 | 1964/1964 | 7.44% |
| Reused from other decompilations, not merged into files yet | 79 | 79/79 | 0.58% |
| NitroSDK (Nintendo's system library) | 6 | 6/6 | 0.02% |

*Updated 2026-12-23 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python ../../../tools/configure.py usa
ninja
python ../../../tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
