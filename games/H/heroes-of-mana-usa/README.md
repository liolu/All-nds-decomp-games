# Heroesofmana decompilation (USA)

<!-- bytematch:start -->
[![Code](https://bytematch.dev/liolu/heroes-of-mana-decomp.svg?label=Code&measure=matched_code_percent&version=Heroes%20of%20Mana%20%28USA%29)](https://bytematch.dev/liolu/heroes-of-mana-decomp) [![Data](https://bytematch.dev/liolu/heroes-of-mana-decomp.svg?label=Data&measure=matched_data_percent&version=Heroes%20of%20Mana%20%28USA%29)](https://bytematch.dev/liolu/heroes-of-mana-decomp) [![Functions](https://bytematch.dev/liolu/heroes-of-mana-decomp.svg?label=Functions&measure=matched_functions&version=Heroes%20of%20Mana%20%28USA%29)](https://bytematch.dev/liolu/heroes-of-mana-decomp)
<!-- bytematch:end -->

Nintendo DS, game code `AHEE`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

Function names and mod recipes with the addresses of this version: [docs/fonctions](docs/fonctions/README.md) (français).

## Progress

<!-- progress:start -->
`████████████████████` **100.00%** of the code matched · data 100.00% · 9283/9283 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 8451 | 8485/8485 | 94.79% |
| Reused from other decompilations, not merged into files yet | 250 | 250/250 | 3.02% |
| NitroSDK (Nintendo's system library) | 309 | 464/464 | 1.86% |
| NitroSystem (Nintendo's middleware) | 39 | 52/52 | 0.13% |
| MSL (C standard library) | 21 | 23/23 | 0.13% |
| Other libraries | 9 | 9/9 | 0.08% |
| Game code: `src/data/` | 3510 | 0/0 | 0.00% |

*Updated 2026-12-30 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python ../../../tools/configure.py usa
ninja
python ../../../tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
