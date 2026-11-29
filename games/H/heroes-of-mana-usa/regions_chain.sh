#!/bin/bash
# regions_chain.sh : Heroes of Mana USA (AHEE) and Japan (AHEJ), functions shared with the EU project (AHEP).
# Adapted from projets/sims-2-the/versions/zones_chain.sh for All-nds-decomp-games (shared index: every commit
# with a pathspec of the version's folder only). Per version, one at a time:
#  1. ROM placed, ROM rebuilt byte for byte (thumbfalse first)
#  2. data to 100 % (fakeptr, symmerge, orphanfix, thumbfalse, bssgen, datagen, delink_fix, datasplit, bsssplit,
#     fieldgap), commit only on VERIFY PASSED
#  3. functions from the EU project without AI: clone_match --other-games (main), clone_overlays --from EU
#     (overlays, ITCM), agentround (judge + submit), workbench commit (full verify), profpadfix, report
# Log: <version>/build/regions_chain.log, one line per step in heroes-of-mana-usa/build/regions_summary.log
HERE="$(cd "$(dirname "$0")" && pwd)"; GAMES="$(cd "$HERE/../.." && pwd)"; DS="$(cd "$GAMES/../.." && pwd)"
source "$DS/env.sh" >/dev/null 2>&1
G="$DS/studio/gametools"; BT="$GAMES/../tools"; EU="$GAMES/H/heroes-of-mana"
TRAILER='Co-Authored-By: Claude Opus 5.5 <noreply@anthropic.com>'; export COMMIT_TRAILER="$TRAILER"
mkdir -p "$HERE/build"; SUM="$HERE/build/regions_summary.log"
say() { echo "$(date '+%m-%d %H:%M') $*" >> "$SUM"; }
run_version() {
  d="$1"; ver="$2"; rom="$3"; nds="$4"; id="$5"
  cd "$d" || return
  mkdir -p "$d/build"; L="$d/build/regions_chain.log"
  step() { echo "=== $(date +%H:%M:%S) $*" >> "$L"; "$@" >> "$L" 2>&1; }
  verify() { python "$BT/configure.py" "$ver" >> "$L" 2>&1; python "$BT/match.py" verify >> "$L" 2>&1; tail -5 "$L" | grep -q "VERIFY PASSED"; }
  commit() { git add -- . >> "$L" 2>&1; git commit -q -m "$1" -m "$TRAILER" -- . >> "$L" 2>&1; }
  [ -f "$nds" ] || cp "$DS/roms/$rom" "$nds"
  # ---------- 1. rebuild ----------
  step python "$G/prototypes/thumbfalse.py" --apply
  python "$BT/configure.py" "$ver" >> "$L" 2>&1; ninja >> "$L" 2>&1
  if ! verify; then say "$id: ROM rebuild FAILED"; return; fi
  say "$id: ROM byte-identical"
  # ---------- 2. data ----------
  if ! git log --format=%s -- . | grep -q ": data ("; then
    step python "$G/fakeptr.py" --apply
    step python "$G/symmerge.py" --apply
    step python "$G/prototypes/orphanfix.py" --apply
    step python "$G/prototypes/thumbfalse.py" --apply
    step python "$G/bssgen.py"
    step python "$G/datagen.py"
    step python "$BT/configure.py" "$ver"
    step python "$G/delink_fix.py"
    if ! verify; then say "$id: data verify 1 FAILED"; return; fi
    step python "$G/datagap.py" --json build/gap.json
    step python "$G/prototypes/datasplit.py" build/gap.json
    step python "$G/prototypes/bsssplit.py" build/gap.json
    if ! verify; then say "$id: data verify 2 (split) FAILED"; return; fi
    step python "$G/prototypes/fieldgap.py" --sections .data,.rodata,.bss,.ctor
    if ! verify; then say "$id: data verify 3 (fieldgap) FAILED"; return; fi
    python "$BT/match.py" progress --rebuild >> "$L" 2>&1
    mkdir -p progress && gzip -9 -n -c "build/$ver/report.json" > progress/report.json.gz
    pct=$(grep -o 'data [0-9.]*%' README.md | head -1)
    commit "$id: data ($pct)"
    say "$id: data committed, $pct"
  fi
  # ---------- 3. functions cloned from EU ----------
  step python "$G/clone_match.py" --other-games --commit -j 8
  mkdir -p build/hunt/eu1/a1
  step python "$G/prototypes/clone_overlays.py" build/hunt/clone_ov --from "$EU" -j 8
  cp build/hunt/clone_ov/a1/*.c build/hunt/eu1/a1/ 2>/dev/null
  step python "$G/agentround.py" build/hunt/eu1 -j 8
  step python "$G/workbench.py" commit
  step python "$G/prototypes/profpadfix.py"
  if git status --short -- . | grep -q profpad; then
    if verify; then commit "$id: data padding of the -profile matches (profpadfix)"; else say "$id: profpadfix verify FAILED (left uncommitted)"; fi
  fi
  python "$BT/configure.py" "$ver" > /dev/null 2>&1
  python "$BT/match.py" progress --rebuild >> "$L" 2>&1
  gzip -9 -n -c "build/$ver/report.json" > progress/report.json.gz
  git add -- progress/report.json.gz README.md && git commit -q -m "$id: progress report after the EU clones" -m "$TRAILER" -- progress/report.json.gz README.md
  say "$id: $(grep -o '\*\*[0-9.]*%\*\* of the code[^|]*· [0-9/]* functions' README.md | head -1)"
}
run_version "$GAMES/H/heroes-of-mana-usa" usa "1331 - Heroes of Mana (USA).nds" heroes_of_mana_usa_usa.nds "heroes-of-mana-usa"
run_version "$GAMES/S/seiken-densetsu-heroes-of-mana" jp "0874 - Seiken Densetsu - Heroes of Mana (Japan).nds" seiken_densetsu_heroes_of_mana_jp.nds "seiken-densetsu-heroes-of-mana"
say "chain finished"
