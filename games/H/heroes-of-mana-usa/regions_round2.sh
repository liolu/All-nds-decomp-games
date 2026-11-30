#!/bin/bash
# regions_round2.sh : second pass on Heroes of Mana USA / Japan after regions_chain.sh.
#  1. -profile functions get their real names like the EU project (profnames.py + profrename.py; ov123 excluded:
#     renaming its 20 profile functions breaks the veneers, see the EU history), ROM verified, committed
#  2. config/asm_allowed.txt (ITCM functions byte-identical to the EU's allowed ones, generated beforehand) committed
#  3. clone_overlays --from the EU again (now that names and asm are like the EU), agentround, workbench commit,
#     profpadfix, report
HERE="$(cd "$(dirname "$0")" && pwd)"; GAMES="$(cd "$HERE/../.." && pwd)"; DS="$(cd "$GAMES/../.." && pwd)"
source "$DS/env.sh" >/dev/null 2>&1
G="$DS/studio/gametools"; BT="$GAMES/../tools"; EU="$GAMES/H/heroes-of-mana"
TRAILER='Co-Authored-By: Claude Opus 5.5 <noreply@anthropic.com>'; export COMMIT_TRAILER="$TRAILER"
mkdir -p "$HERE/build"; SUM="$HERE/build/regions_summary.log"
say() { echo "$(date '+%m-%d %H:%M') $*" >> "$SUM"; }
run_version() {
  d="$1"; ver="$2"; id="$3"
  cd "$d" || return
  mkdir -p build; L="$d/build/regions_round2.log"
  step() { echo "=== $(date +%H:%M:%S) $*" >> "$L"; "$@" >> "$L" 2>&1; }
  verify() { python "$BT/configure.py" "$ver" >> "$L" 2>&1; python "$BT/match.py" verify >> "$L" 2>&1; tail -5 "$L" | grep -q "VERIFY PASSED"; }
  # ---------- 1. real names of the -profile functions ----------
  if [ ! -f build/profnames.json ]; then
    step python "$G/profnames.py" build/profnames_raw.json
    python - >> "$L" 2>&1 <<'EOF'
import json
m = json.load(open('build/profnames_raw.json'))
json.dump({k: v for k, v in m.items() if v.get('ov') != 'ov123'}, open('build/profnames_noov123.json', 'w'))
EOF
    step python "$G/profrename.py" build/profnames_noov123.json
    if verify; then
      git add -- config include src >> "$L" 2>&1
      git commit -q -m "$id: real names of the -profile functions (profnames/profrename, ov123 kept)" -m "$TRAILER" -- config include src >> "$L" 2>&1
      say "$id: -profile functions renamed, ROM byte-identical"
    else
      say "$id: profrename verify FAILED, renames undone"; git checkout -- config include src >> "$L" 2>&1; rm -f build/profnames.json
    fi
  fi
  # ---------- 2. asm_allowed.txt ----------
  if git status --short -- config/asm_allowed.txt | grep -q .; then
    git add -- config/asm_allowed.txt && git commit -q -m "$id: config/asm_allowed.txt, ITCM routines byte-identical to the EU's hand-written ones (user approved there)" -m "$TRAILER" -- config/asm_allowed.txt
  fi
  # ---------- 3. clones from the EU again ----------
  step python "$G/clone_match.py" --other-games --commit -j 8
  mkdir -p build/hunt/eu2/a1
  step python "$G/prototypes/clone_overlays.py" build/hunt/clone_ov2 --from "$EU" -j 8
  cp build/hunt/clone_ov2/a1/*.c build/hunt/eu2/a1/ 2>/dev/null
  step python "$G/agentround.py" build/hunt/eu2 -j 8
  step python "$G/workbench.py" commit
  step python "$G/prototypes/profpadfix.py"
  if git status --short -- . | grep -q profpad; then
    if verify; then git add -- config src/data && git commit -q -m "$id: data padding of the -profile matches (profpadfix)" -m "$TRAILER" -- config src/data >> "$L" 2>&1
    else say "$id: profpadfix verify FAILED (left uncommitted)"; fi
  fi
  python "$BT/configure.py" "$ver" > /dev/null 2>&1
  python "$BT/match.py" progress --rebuild >> "$L" 2>&1
  gzip -9 -n -c "build/$ver/report.json" > progress/report.json.gz
  git add -- progress/report.json.gz README.md && git commit -q -m "$id: progress report after round 2 of the EU clones" -m "$TRAILER" -- progress/report.json.gz README.md
  say "$id round2: $(grep -o '\*\*[0-9.]*%\*\* of the code[^|]*· [0-9/]* functions' README.md | head -1)"
}
run_version "$GAMES/H/heroes-of-mana-usa" usa "heroes-of-mana-usa"
run_version "$GAMES/S/seiken-densetsu-heroes-of-mana" jp "seiken-densetsu-heroes-of-mana"
say "round2 finished"
