#!/bin/bash
# zones_chain.sh : the other regions of Blue Dragon, functions shared with the projects already started:
#   Awakened Shadow USA (YBUE), Europe (YBUP), France (YBUF), Italy (YBUI)  <- games/B/blue-dragon-awakened-shadow (YBUD)
#   Blue Dragon Plus USA (YYBE), Japan (YYBJ)                                <- games/B/blue-dragon-plus (YYBP)
# Adapted from games/H/heroes-of-mana-usa/regions_chain.sh + regions_round4.sh (lessons kept: clone_match
# --only-games the source project, never every game; portsame --map-relocs for the overlays, submitted in batches).
# No -profile functions in these games (no profnames/profrec step). Every commit has a pathspec of the version only.
# Per version, one at a time:
#  1. ROM rebuilt byte for byte (thumbfalse first), committed
#  2. data (fakeptr, symmerge, orphanfix, thumbfalse, bssgen, datagen, delink_fix, datasplit, bsssplit, fieldgap),
#     committed only on VERIFY PASSED (skipped when a ": data (" commit exists)
#  3. functions of the source project without AI: clone_match (main + overlays by bytes), clone_overlays + agentround,
#     portsame (same names), workbench commit (full verify), report
# Log: <version>/build/zones_chain.log, one line per step in this folder's build/zones_summary.log
HERE="$(cd "$(dirname "$0")" && pwd)"; GAMES="$(cd "$HERE/../.." && pwd)"; DS="$(cd "$GAMES/../.." && pwd)"
source "$DS/env.sh" >/dev/null 2>&1
G="$DS/studio/gametools"; BT="$GAMES/../tools"
TRAILER='Co-Authored-By: Claude Opus 5.5 <noreply@anthropic.com>'; export COMMIT_TRAILER="$TRAILER"
mkdir -p "$HERE/build"; SUM="$HERE/build/zones_summary.log"
say() { echo "$(date '+%m-%d %H:%M') $*" >> "$SUM"; }
run_version() {
  id="$1"; ver="$2"; src="$3"; d="$GAMES/B/$id"; S="$GAMES/B/$src"
  cd "$d" || return
  mkdir -p build; L="$d/build/zones_chain.log"
  step() { echo "=== $(date +%H:%M:%S) $*" >> "$L"; "$@" >> "$L" 2>&1; }
  verify() { python "$BT/configure.py" "$ver" >> "$L" 2>&1; python "$BT/match.py" verify >> "$L" 2>&1; tail -5 "$L" | grep -q "VERIFY PASSED"; }
  commit() { git add -- . >> "$L" 2>&1; git commit -q -m "$1" -m "$TRAILER" -- . >> "$L" 2>&1; }
  # ---------- 1. rebuild ----------
  step python "$G/prototypes/thumbfalse.py" --apply
  python "$BT/configure.py" "$ver" >> "$L" 2>&1; ninja >> "$L" 2>&1
  if ! verify; then say "$id: ROM rebuild FAILED"; return; fi
  git status --short -- config | grep -q . && commit "$id: thumbfalse, ROM rebuilt byte for byte"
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
    if ! verify; then say "$id: data verify 1 FAILED, undone"; git checkout -- config >> "$L" 2>&1; git clean -q -f -d -- src include >> "$L" 2>&1; return; fi
    step python "$G/datagap.py" --json build/gap.json
    step python "$G/prototypes/datasplit.py" build/gap.json
    step python "$G/prototypes/bsssplit.py" build/gap.json
    if ! verify; then say "$id: data verify 2 (split) FAILED, undone"; git checkout -- config >> "$L" 2>&1; git clean -q -f -d -- src include >> "$L" 2>&1; return; fi
    step python "$G/prototypes/fieldgap.py" --sections .data,.rodata,.bss,.ctor
    if ! verify; then say "$id: data verify 3 (fieldgap) FAILED, undone"; git checkout -- config >> "$L" 2>&1; git clean -q -f -d -- src include >> "$L" 2>&1; return; fi
    python "$BT/match.py" progress --rebuild >> "$L" 2>&1
    mkdir -p progress && gzip -9 -n -c "build/$ver/report.json" > progress/report.json.gz
    pct=$(grep -o 'data [0-9.]*%' README.md | head -1)
    commit "$id: data ($pct)"
    say "$id: data committed, $pct"
  fi
  # ---------- 3. functions of the source project ----------
  step python "$G/clone_match.py" --other-games --only-games "$src" --commit -j 6
  rm -rf build/hunt/zone1 build/hunt/clone_ov build/hunt/port1 build/hunt/port1_*
  mkdir -p build/hunt/zone1/a1
  step python "$G/prototypes/clone_overlays.py" build/hunt/clone_ov --from "$S" -j 6
  cp build/hunt/clone_ov/a1/*.c build/hunt/zone1/a1/ 2>/dev/null
  step python "$G/agentround.py" build/hunt/zone1 -j 6
  step python "$G/workbench.py" commit
  step python "$G/prototypes/portsame.py" build/hunt/port1 --from "$S" --map-relocs -j 6
  for b in $(python "$G/prototypes/splitbatch.py" build/hunt/port1 --max 150 | tr -d '\r'); do
    step python "$G/workbench.py" submit-many "$b"
    echo "--- $b: $(grep -o '"submitted": [0-9]*, "failed": [0-9]*' "$L" | tail -1)" >> "$L"
  done
  step python "$G/workbench.py" commit
  python "$BT/configure.py" "$ver" > /dev/null 2>&1
  python "$BT/match.py" progress --rebuild >> "$L" 2>&1
  gzip -9 -n -c "build/$ver/report.json" > progress/report.json.gz
  git add -- progress/report.json.gz README.md && git commit -q -m "$id: progress report after the clones from $src" -m "$TRAILER" -- progress/report.json.gz README.md
  say "$id: $(grep -o '\*\*[0-9.]*%\*\* of the code[^|]*· [0-9/]* functions' README.md | head -1)"
}
only="$*"
for v in "blue-dragon-awakened-shadow-usa usa blue-dragon-awakened-shadow" \
         "blue-dragon-awakened-shadow-europe eu blue-dragon-awakened-shadow" \
         "blue-dragon-awakened-shadow-france fra blue-dragon-awakened-shadow" \
         "blue-dragon-awakened-shadow-italy ita blue-dragon-awakened-shadow" \
         "blue-dragon-plus-usa usa blue-dragon-plus" \
         "blue-dragon-plus-japan jp blue-dragon-plus"; do
  set -- $v
  [ -z "$only" ] || echo " $only " | grep -q " $1 " || continue
  run_version "$1" "$2" "$3"
done
say "chain finished"
