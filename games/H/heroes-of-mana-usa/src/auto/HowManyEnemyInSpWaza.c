/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void *GetUnitForAttack(Unit *, s32, s32 *, s32 *, s32, s32);
void OS_FreeToHeap(s32, s32, void *);

s32 HowManyEnemyInSpWaza(Unit *unit) {
    s32 count;
    s32 dir;
    void *targets;
    if (unit->attackParam == 0) {
        return 0;
    }
    if (unit->attackId == 0) {
        return 0;
    }
    targets = GetUnitForAttack(unit, unit->attackId, &count, &dir, 1, gGameData->attackParams[unit->attackId].targetMode);
    if (targets != 0) {
        OS_FreeToHeap(0, -1, targets);
    }
    return count;
}
