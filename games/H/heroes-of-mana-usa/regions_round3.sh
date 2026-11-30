#!/bin/bash
# regions_round3.sh : Heroes of Mana USA / Japan, third pass.
#  1. data: the -profile name records the data chain swallowed get their own files again (profrec_free, profpad,
#     profrec, datagen, delink_fix, data chain tail), committed only on VERIFY PASSED
#  2. functions: the EU files of the same name (portsame --map-relocs), submit-many, workbench commit, profpadfix, report
HERE="$(cd "$(dirname "$0")" && pwd)"; GAMES="$(cd "$HERE/../.." && pwd)"; DS="$(cd "$GAMES/../.." && pwd)"
source "$DS/env.sh" >/dev/null 2>&1
G="$DS/studio/gametools"; BT="$GAMES/../tools"; EU="$GAMES/H/heroes-of-mana"
TRAILER='Co-Authored-By: Claude Opus 5.5 <noreply@anthropic.com>'; export COMMIT_TRAILER="$TRAILER"
mkdir -p "$HERE/build"; SUM="$HERE/build/regions_summary.log"
say() { echo "$(date '+%m-%d %H:%M') $*" >> "$SUM"; }
run_version() {
  d="$1"; ver="$2"; id="$3"
  cd "$d" || return
  mkdir -p build; L="$d/build/regions_round3.log"
  step() { echo "=== $(date +%H:%M:%S) $*" >> "$L"; "$@" >> "$L" 2>&1; }
  verify() { python "$BT/configure.py" "$ver" >> "$L" 2>&1; python "$BT/match.py" verify >> "$L" 2>&1; tail -5 "$L" | grep -q "VERIFY PASSED"; }
  # ---------- 1. records out of the data files ----------
  step python "$G/profpad.py"
  step python "$G/prototypes/profrec_free.py" --apply --mods ov000,ov003,ov109
  step python "$G/profrec.py" --mods ov000,ov003,ov109
  :
  step python "$G/datagen.py"
  step python "$BT/configure.py" "$ver"
  step python "$G/delink_fix.py"
  if ! verify; then
    step python "$G/datagap.py" --json build/gap.json
    step python "$G/prototypes/datasplit.py" build/gap.json
    step python "$G/prototypes/bsssplit.py" build/gap.json
    if ! verify; then say "$id round3: data verify FAILED, undone"; git checkout -- config src >> "$L" 2>&1; git clean -q -f -- src/data >> "$L" 2>&1; return; fi
  fi
  git add -- config src/data build/profnames.json >> "$L" 2>&1
  git commit -q -m "$id: -profile name records in files of their own (profrec_free, profrec, datagen)" -m "$TRAILER" -- config src/data >> "$L" 2>&1
  say "$id round3: records freed, ROM byte-identical, committed"
  # ---------- 2. EU files of the same name ----------
  step python "$G/prototypes/portsame.py" build/hunt/port3 --from "$EU" --map-relocs -j 6
  step python "$G/workbench.py" submit-many build/hunt/port3
  step python "$G/workbench.py" commit
  step python "$G/prototypes/profpadfix.py"
  if git status --short -- . | grep -q profpad; then
    if verify; then git add -- config src/data && git commit -q -m "$id: data padding of the -profile matches (profpadfix)" -m "$TRAILER" -- config src/data >> "$L" 2>&1
    else say "$id round3: profpadfix verify FAILED (left uncommitted)"; fi
  fi
  python "$BT/configure.py" "$ver" > /dev/null 2>&1
  python "$BT/match.py" progress --rebuild >> "$L" 2>&1
  gzip -9 -n -c "build/$ver/report.json" > progress/report.json.gz
  git add -- progress/report.json.gz README.md && git commit -q -m "$id: progress report after the EU same-name ports" -m "$TRAILER" -- progress/report.json.gz README.md
  say "$id round3: $(grep -o '\*\*[0-9.]*%\*\* of the code[^|]*· [0-9/]* functions' README.md | head -1)"
}
run_version "$GAMES/H/heroes-of-mana-usa" usa "heroes-of-mana-usa"
run_version "$GAMES/S/seiken-densetsu-heroes-of-mana" jp "seiken-densetsu-heroes-of-mana"
say "round3 finished"
