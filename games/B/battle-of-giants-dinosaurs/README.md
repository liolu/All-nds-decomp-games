# Dinosaurs decompilation (USA)

<!-- bytematch:start -->
[![Code](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Code&measure=matched_code_percent&version=battle-of-giants-dinosaurs)](https://bytematch.dev/liolu/All-nds-decomp-games/battle-of-giants-dinosaurs) [![Data](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Data&measure=matched_data_percent&version=battle-of-giants-dinosaurs)](https://bytematch.dev/liolu/All-nds-decomp-games/battle-of-giants-dinosaurs) [![Functions](https://bytematch.dev/liolu/All-nds-decomp-games.svg?label=Functions&measure=matched_functions&version=battle-of-giants-dinosaurs)](https://bytematch.dev/liolu/All-nds-decomp-games/battle-of-giants-dinosaurs)
<!-- bytematch:end -->

Nintendo DS, game code `CD5E`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`█░░░░░░░░░░░░░░░░░░░` **5.41%** of the code matched · data 23.09% · 967/10537 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 945 | 945/945 | 4.07% |
| Reused from other decompilations, not merged into files yet | 22 | 22/22 | 1.33% |
| Game code: `src/data/` | 2209 | 0/0 | 0.00% |

*Updated 2026-11-30 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python ../../../tools/configure.py usa
ninja
python ../../../tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
