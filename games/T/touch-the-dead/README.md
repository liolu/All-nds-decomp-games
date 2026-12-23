# Touch the Dead decompilation (USA)

Nintendo DS, game code `ADFE`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

From the root of All-nds-decomp-games:

## Progress

<!-- progress:start -->
`██░░░░░░░░░░░░░░░░░░` **8.93%** of the code matched · data 0.00% · 1145/3741 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 1145 | 1145/1145 | 8.93% |

*Updated 2026-12-23 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python nds.py build touch-the-dead
python nds.py match touch-the-dead status
```

See `CONTRIBUTING.md` at the root of the repository and `AGENTS.md` for the rules.
