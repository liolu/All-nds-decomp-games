# Super Peach decompilation (JP)

Nintendo DS, game code `ASPJ`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`█░░░░░░░░░░░░░░░░░░░` **5.67%** of the code matched · data 0.27% · 1381/3929 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Reused from other decompilations, not merged into files yet | 691 | 691/691 | 3.78% |
| Auto-matched (raw m2c output, to clean up) | 689 | 689/689 | 1.88% |
| NitroSDK (Nintendo's system library) | 1 | 1/1 | 0.00% |
| Game code: `src/data/` | 853 | 0/0 | 0.00% |

*Updated 2026-12-24 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python ../../../tools/configure.py jp
ninja
python ../../../tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
