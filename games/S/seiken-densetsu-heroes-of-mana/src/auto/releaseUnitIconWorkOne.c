/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern void deleteComObjBySt(s32 *, s32);
void releaseUnitIconWorkOne(Unit *unit) {
    s32 v = (s32) unit->areaMapIcon;
    if (v != 0) {
        deleteComObjBySt(&gBattle->icons, v);
    }
    unit->areaMapIcon = NULL;
}
