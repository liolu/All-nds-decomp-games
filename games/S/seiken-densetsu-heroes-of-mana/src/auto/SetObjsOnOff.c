/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 posX;
    s32 posZ;
    s32 posY;
} Vec32i;

void MTX_MultVec43(Vec32i *position, void *m, Vec32i *viewPosition);
void ReleaseTexBefore(s32 tex);
s32 checkCanSeeUnitByUser(Unit *unit);

void SetObjsOnOff(Unit *unit) {
    Vec32i viewPosition;
    Vec32i position;
    s32 isShip;

    position.posX = unit->posX;
    position.posZ = unit->posY + unit->height;
    position.posY = unit->posZ;
    position.posX = position.posX / 40;
    position.posZ = position.posZ / 40;
    position.posY = position.posY / 40;
    MTX_MultVec43(&position, gBattle->viewMtx, &viewPosition);
    isShip = unit->isShip;
    if ((isShip && (-viewPosition.posY * 1000) / (viewPosition.posX < 0 ? -viewPosition.posX : viewPosition.posX) <
                       (gBattle->projectionDistance * 2) / 4) ||
        (!isShip && (-viewPosition.posY * 1000) / (viewPosition.posX < 0 ? -viewPosition.posX : viewPosition.posX) <
                        (gBattle->projectionDistance * 2) / 3) ||
        (-viewPosition.posY * 1000) / (viewPosition.posZ < 0 ? -viewPosition.posZ : viewPosition.posZ) <
            (gBattle->projectionDistance * 2) / 3) {
        unit->visible = 0;
        ReleaseTexBefore(unit->tex);
        unit->tex = -1;
    } else if (checkCanSeeUnitByUser(unit) == 1 && !unit->visible) {
        unit->visible   = 1;
        unit->unk_0_7   = 1;
        unit->fadingOut = 0;
    }
}
