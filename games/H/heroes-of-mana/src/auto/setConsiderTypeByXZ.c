/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s8 searchSamePosObj(void *, s8, s8);
void SetOrderUnit(void *);
void setConsiderTypeByXZ(Unit *unit, s8 x, s8 z) {
    s8 target;

    if (!unit->ignoreCollision && !unit->forcedMove) {
        target = searchSamePosObj(unit, x, z);
    } else {
        target = -1;
    }
    if (target == -1) {
        unit->considerType_s8 = 1;
        unit->considerX_s8    = x;
        unit->considerY       = z;
    } else {
        unit->considerType_s8 = 2;
        unit->considerTarget  = target;
        unit->considerX_s8    = gUnitTileX[target].tile;
        unit->considerY       = gUnitTileZ[target].tile;
    }
    SetOrderUnit(unit);
}
