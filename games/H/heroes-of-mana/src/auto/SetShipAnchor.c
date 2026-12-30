/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
s32 searchHookSamePosObj(u32, u32);
s32 checkHookStatus(s32);
s32 GetHookObjNo(u32, u32);
void SetHookCondSt(Unit *);
void changeAnimationObj(Unit *, s32, u32);
void SetObjActionToNONE(Unit *);
void SetConsiderFromData(Unit *, s32, s32, s32);
void SetOrderUnit(Unit *);
void OS_FreeToHeap(s32, s32, s32);
void changeAnchoMode(Unit *);

void SetShipAnchor(Unit *unit) {
    s32 hook;
    s32 route;
    hook              = searchHookSamePosObj(unit->hookX, unit->hookY);
    unit->anchorState = 0;
    if (hook != -1) {
        hook = checkHookStatus(hook);
        if (hook == -1 || hook == unit->unitNo) {
            unit->anchorState = 2;
            unit->hookNo      = GetHookObjNo(unit->hookX, unit->hookY);
            SetHookCondSt(unit);
        }
    }
    unit->bits_AA |= 0x80;
    changeAnimationObj(unit, 0, unit->dir);
    SetObjActionToNONE(unit);
    unit->destX = unit->cellX;
    unit->destY = unit->cellY;
    SetConsiderFromData(unit, 0, 0, 0);
    SetOrderUnit(unit);
    route = unit->route;
    if (route != 0) {
        if (route != 0) {
            OS_FreeToHeap(0, -1, route);
            unit->route = 0;
        }
        unit->routeLength = 0;
    }
    changeAnchoMode(unit);
}
