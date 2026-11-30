#!/bin/bash
# regions_round4.sh : the EU same-name ports, submitted in small batches (one per module, chunks of 150).
# JP first redoes the data step of round 3 (interrupted), committed only on VERIFY PASSED.
HERE="$(cd "$(dirname "$0")" && pwd)"; GAMES="$(cd "$HERE/../.." && pwd)"; DS="$(cd "$GAMES/../.." && pwd)"
source "$DS/env.sh" >/dev/null 2>&1
G="$DS/studio/gametools"; BT="$GAMES/../tools"; EU="$GAMES/H/heroes-of-mana"
TRAILER='Co-Authored-By: Claude Opus 5.5 <noreply@anthropic.com>'; export COMMIT_TRAILER="$TRAILER"
mkdir -p "$HERE/build"; SUM="$HERE/build/regions_summary.log"
say() { echo "$(date '+%m-%d %H:%M') $*" >> "$SUM"; }
run_version() {
  d="$1"; ver="$2"; id="$3"; data="$4"
  cd "$d" || return
  mkdir -p build; L="$d/build/regions_round4.log"
  step() { echo "=== $(date +%H:%M:%S) $*" >> "$L"; "$@" >> "$L" 2>&1; }
  verify() { python "$BT/configure.py" "$ver" >> "$L" 2>&1; python "$BT/match.py" verify >> "$L" 2>&1; tail -5 "$L" | grep -q "VERIFY PASSED"; }
  step python "$G/workbench.py" commit   # what an earlier batch left pending, before the data commit below
  if [ "$data" = 1 ]; then
    step python "$G/profpad.py"
    step python "$G/prototypes/profrec_free.py" --apply --mods ov000,ov003,ov109
    step python "$G/profrec.py" --mods ov000,ov003,ov109
    step python "$G/datagen.py"
    step python "$BT/configure.py" "$ver"
    step python "$G/delink_fix.py"
    if ! verify; then say "$id round4: data verify FAILED, undone"; git checkout -- config src >> "$L" 2>&1; git clean -q -f -- src/data >> "$L" 2>&1; return; fi
    git add -- config src/data >> "$L" 2>&1
    git commit -q -m "$id: -profile name records in files of their own (profrec_free, profrec, datagen)" -m "$TRAILER" -- config src/data >> "$L" 2>&1
    say "$id round4: records freed, ROM byte-identical, committed"
  fi
  rm -rf build/hunt/port4 build/hunt/port4_*
  step python "$G/prototypes/portsame.py" build/hunt/port4 --from "$EU" --map-relocs -j 6
  for b in $(python "$G/prototypes/splitbatch.py" build/hunt/port4 --max 150 | tr -d '\r'); do
    step python "$G/workbench.py" submit-many "$b"
    echo "--- $b: $(grep -o '"submitted": [0-9]*, "failed": [0-9]*' "$L" | tail -1)" >> "$L"
  done
  step python "$G/workbench.py" commit
  step python "$G/prototypes/profpadfix.py"
  if git status --short -- . | grep -q profpad; then
    if verify; then git add -- config src/data && git commit -q -m "$id: data padding of the -profile matches (profpadfix)" -m "$TRAILER" -- config src/data >> "$L" 2>&1
    else say "$id round4: profpadfix verify FAILED (left uncommitted)"; fi
  fi
  python "$BT/configure.py" "$ver" > /dev/null 2>&1
  python "$BT/match.py" progress --rebuild >> "$L" 2>&1
  gzip -9 -n -c "build/$ver/report.json" > progress/report.json.gz
  git add -- progress/report.json.gz README.md && git commit -q -m "$id: progress report after the EU same-name ports" -m "$TRAILER" -- progress/report.json.gz README.md
  say "$id round4: $(grep -o '\*\*[0-9.]*%\*\* of the code[^|]*· [0-9/]* functions' README.md | head -1)"
}
run_version "$GAMES/H/heroes-of-mana-usa" usa "heroes-of-mana-usa" 0
run_version "$GAMES/S/seiken-densetsu-heroes-of-mana" jp "seiken-densetsu-heroes-of-mana" 0
say "round4 finished"
