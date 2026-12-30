/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void OS_FreeToHeap(u32, s32, void *);
void *OnStartFly(s32, s32, s32, s32);
void changeAnimationObj(Unit *, s32, s32);
s32 CheckShipMoveTiming(Unit *);
void CheckAndSetGoingHook(Unit *, s32, s32);
void SetNextKisekiPointAndDire(Unit *);

s32 objSetDistanceForFly(Unit *unit, s32 destX, s32 destY) {
    if (unit->route != 0) {
        if (unit->route != 0) {
            OS_FreeToHeap(0, -1, (void *) unit->route);
            unit->route = 0;
        }
        unit->routeLength = 0;
    }
    unit->destX_u8    = destX;
    unit->destY_u8    = destY;
    unit->route       = (u32) OnStartFly(unit->cellX, unit->cellY, destX, destY);
    unit->routeLength = gBattle->pathNodeCount2;
    if (unit->routeLength == 0 || unit->route == 0) {
        changeAnimationObj(unit, 0, unit->dir);
        unit->action          = 5;
        unit->actionTimer_u16 = 0x3c;
        unit->unk_3C          = 3;
        return 0;
    }
    if (CheckShipMoveTiming(unit) == 1) {
        CheckAndSetGoingHook(unit, destX, destY);
        unit->action = 3;
        unit->unk_3C = 0;
        SetNextKisekiPointAndDire(unit);
    } else {
        SetNextKisekiPointAndDire(unit);
        changeAnimationObj(unit, 0, unit->dir);
        unit->action          = 5;
        unit->actionTimer_u16 = 0x3c;
        unit->unk_3C          = 3;
    }
    return 1;
}
