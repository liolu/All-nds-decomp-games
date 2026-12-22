# Etrian Odyssey III - The Drowned City decompilation (USA)

Nintendo DS, game code `BJ3E`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

From the root of All-nds-decomp-games:

## Progress

<!-- progress:start -->
`██░░░░░░░░░░░░░░░░░░` **10.56%** of the code matched · data 0.00% · 2606/7237 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 2606 | 2606/2606 | 10.56% |

*Updated 2026-12-22 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python nds.py build etrian-odyssey-iii-the-drowned-city
python nds.py match etrian-odyssey-iii-the-drowned-city status
```

See `CONTRIBUTING.md` at the root of the repository and `AGENTS.md` for the rules.
