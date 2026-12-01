# Tom and Jerry Tales decompilation (USA)

Nintendo DS, game code `AJTE`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

From the root of All-nds-decomp-games:

## Progress

<!-- progress:start -->
`████████████████░░░░` **81.93%** of the code matched · data 100.00% · 1721/1926 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 1721 | 1721/1721 | 81.93% |
| Game code: `src/data/` | 1314 | 0/0 | 0.00% |

*Updated 2026-12-01 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python nds.py build tom-and-jerry-tales-usa
python nds.py match tom-and-jerry-tales-usa status
```

See `CONTRIBUTING.md` at the root of the repository and `AGENTS.md` for the rules.
