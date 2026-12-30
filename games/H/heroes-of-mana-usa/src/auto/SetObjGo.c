/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
s32 GetKisekiTable(u32, s32, s32, s32, s32, s32);
void OS_FreeToHeap(s32, s32, s32);
void ObjAZtoAreaAZ(s32 *, s32 *);

s32 SetObjGo(Unit *unit) {
    s32 x;
    s32 y;
    s32 oldRoute;
    s32 route;
    if (unit->active == 0) {
        return 0;
    }
    if (unit->status == NULL) {
        return 0;
    }
    if (unit->status->dead != 0) {
        return 0;
    }
    oldRoute = unit->route;
    if (oldRoute != 0) {
        if (oldRoute != 0) {
            OS_FreeToHeap(0, -1, oldRoute);
            unit->route = 0;
        }
        unit->routeLength = 0;
        unit->action      = 0;
        unit->unk_3C      = 0;
    }
    x = unit->posX;
    y = unit->posZ;
    ObjAZtoAreaAZ(&x, &y);
    route = GetKisekiTable(unit->collisionType, x, y, unit->destX, unit->destY, unit->cellLevelMask);
    if (route == 0) {
        return 0;
    }
    unit->action      = 5;
    unit->unk_3C      = 3;
    unit->actionTimer = 1;
    unit->route       = route;
    unit->routeLength = gBattle->pathNodeCount2;
    return 1;
}
