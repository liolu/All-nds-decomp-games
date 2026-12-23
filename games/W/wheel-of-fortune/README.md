# Wheelfortune decompilation (USA)

Nintendo DS, game code `BW7E`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`█░░░░░░░░░░░░░░░░░░░` **7.36%** of the code matched · data 2.36% · 1993/7392 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 1990 | 1990/1990 | 7.35% |
| NitroSDK (Nintendo's system library) | 3 | 3/3 | 0.01% |
| Game code: `src/data/` | 294 | 0/0 | 0.00% |

*Updated 2026-12-23 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python ../../../tools/configure.py usa
ninja
python ../../../tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
