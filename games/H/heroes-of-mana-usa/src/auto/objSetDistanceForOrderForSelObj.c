/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void SetTrsObjCommand(s32, s32, s32, s32);
void setConsiderTypeByXZ(Unit *, s32, s32);
void MoveSetOneUnit(Unit *, s32, s32);

void objSetDistanceForOrderForSelObj(s32 x, s32 z) {
    s32 i;
    Unit *o;
    UnitStatus *u;

    if (x < 0) {
        x = 0;
    }
    if (z < 0) {
        z = 0;
    }
    if (x >= 0x28) {
        x = 0x27;
    }
    if (z >= 0x28) {
        z = 0x27;
    }
    o = gUnits;
    for (i = 0; i < 0x42; i++, o++) {
        if (o->active && (u = o->status) != NULL && !u->dead && o->selectMode == 1 && o->isMine &&
            !gGameData->conditions->entries[u->condition].cannotAct) {
            if (gBattle->isMultiplayer && gBattle->isChild) {
                SetTrsObjCommand(0, o->unitNo, x, z);
                setConsiderTypeByXZ(o, x, z);
            } else {
                MoveSetOneUnit(o, x, z);
            }
        }
    }
}
