# Tom and Jerry Tales decompilation (USA)

Nintendo DS, game code `AJTE`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

From the root of All-nds-decomp-games:

## Progress

<!-- progress:start -->
`████████████████████` **100.00%** of the code matched · data 100.00% · 1932/1932 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 1901 | 1911/1911 | 99.48% |
| NitroSDK (Nintendo's system library) | 5 | 20/20 | 0.49% |
| Reused from other decompilations, not merged into files yet | 1 | 1/1 | 0.03% |
| Game code: `src/data/` | 1308 | 0/0 | 0.00% |

*Updated 2026-12-01 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python nds.py build tom-and-jerry-tales-usa
python nds.py match tom-and-jerry-tales-usa status
```

See `CONTRIBUTING.md` at the root of the repository and `AGENTS.md` for the rules.
