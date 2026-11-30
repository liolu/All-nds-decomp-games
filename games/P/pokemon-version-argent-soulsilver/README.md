# Pokemon Ss decompilation (FRA)

<!-- bytematch:start -->
[![Code](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Code&measure=matched_code_percent&version=pokemon-version-argent-soulsilver)](https://bytematch.dev/liolu/All-nds-decomp-games/pokemon-version-argent-soulsilver) [![Data](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Data&measure=matched_data_percent&version=pokemon-version-argent-soulsilver)](https://bytematch.dev/liolu/All-nds-decomp-games/pokemon-version-argent-soulsilver) [![Functions](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Functions&measure=matched_functions&version=pokemon-version-argent-soulsilver)](https://bytematch.dev/liolu/All-nds-decomp-games/pokemon-version-argent-soulsilver)
<!-- bytematch:end -->

Nintendo DS, game code `IPGF`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`██░░░░░░░░░░░░░░░░░░` **9.74%** of the code matched · data 3.19% · 3604/34146 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 3287 | 3287/3287 | 7.74% |
| Reused from other decompilations, not merged into files yet | 317 | 317/317 | 2.00% |
| Game code: `src/data/` | 2105 | 0/0 | 0.00% |

*Updated 2026-11-30 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python ../../../tools/configure.py fra
ninja
python ../../../tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
