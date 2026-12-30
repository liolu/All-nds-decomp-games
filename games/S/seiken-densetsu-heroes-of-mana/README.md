# Heroesofmana decompilation (JP)

<!-- bytematch:start -->
[![Code](https://bytematch.dev/liolu/heroes-of-mana-decomp.svg?label=Code&measure=matched_code_percent&version=Seiken%20Densetsu%20-%20Heroes%20of%20Mana%20%28Japan%29)](https://bytematch.dev/liolu/heroes-of-mana-decomp) [![Data](https://bytematch.dev/liolu/heroes-of-mana-decomp.svg?label=Data&measure=matched_data_percent&version=Seiken%20Densetsu%20-%20Heroes%20of%20Mana%20%28Japan%29)](https://bytematch.dev/liolu/heroes-of-mana-decomp) [![Functions](https://bytematch.dev/liolu/heroes-of-mana-decomp.svg?label=Functions&measure=matched_functions&version=Seiken%20Densetsu%20-%20Heroes%20of%20Mana%20%28Japan%29)](https://bytematch.dev/liolu/heroes-of-mana-decomp)
<!-- bytematch:end -->

Nintendo DS, game code `AHEJ`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

Function names and mod recipes with the addresses of this version: [docs/fonctions](docs/fonctions/README.md) (français).

## Progress

<!-- progress:start -->
`████████████████████` **100.00%** of the code matched · data 100.00% · 9230/9230 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 8334 | 8368/8368 | 93.62% |
| Reused from other decompilations, not merged into files yet | 434 | 434/434 | 4.63% |
| NitroSDK (Nintendo's system library) | 228 | 345/345 | 1.43% |
| NitroSystem (Nintendo's middleware) | 39 | 52/52 | 0.13% |
| MSL (C standard library) | 21 | 23/23 | 0.13% |
| Other libraries | 8 | 8/8 | 0.06% |
| Game code: `src/data/` | 3571 | 0/0 | 0.00% |

*Updated 2026-12-30 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python ../../../tools/configure.py jp
ninja
python ../../../tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
