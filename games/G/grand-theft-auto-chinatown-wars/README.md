# Grand Theft Auto - Chinatown Wars decompilation (EU)

Nintendo DS, game code `YGXP`. Matching decompilation with Metrowerks mwccarm 2.0 (SP1p6 to SP2p4 give the same code), `-O4,p -thumb`: C++, nearly all Thumb.

No game assets in this repository: see `extract/README.md`.

From the root of All-nds-decomp-games:

## Progress

<!-- progress:start -->
`████████████░░░░░░░░` **59.74%** of the code matched · data 0.00% · 41461/47829 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 41461 | 41461/41461 | 59.74% |

*Updated 2026-12-24 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python nds.py build grand-theft-auto-chinatown-wars
python nds.py match grand-theft-auto-chinatown-wars status
```

See `CONTRIBUTING.md` at the root of the repository and `AGENTS.md` for the rules.
