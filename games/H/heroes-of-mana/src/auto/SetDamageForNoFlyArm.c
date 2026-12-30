/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void *GetUnitForAttack(Unit *, u16, s32 *, s32 *, s32, s32);
void SetDamageAfterEffect(u16, u8, s32, void *, s32);
void SetUseWaza(Unit *, s32, u16);
void OS_FreeToHeap(s32, s32, void *);

void SetDamageForNoFlyArm(Unit *unit) {
    s32 targetCount;
    s32 unused;
    void *targets;
    targets = GetUnitForAttack(unit, unit->attackId, &targetCount, &unused, 1, 2);
    SetDamageAfterEffect(unit->attackId, unit->unitNo, targetCount, targets, 0);
    SetUseWaza(unit, 0, unit->status->attackIds);
    if (targets != NULL) {
        OS_FreeToHeap(0, -1, targets);
    }
}
