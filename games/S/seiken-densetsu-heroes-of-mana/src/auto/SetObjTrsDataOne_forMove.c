/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct TrsUnitMove {
    u16 type : 5;
    u16 unitNo : 6;
    u16 action : 5;
    s16 position[5];
} TrsUnitMove;

void SetObjTrsDataOne_forMove(Unit *unit) {
    TrsUnitMove *trs = (TrsUnitMove *) (gBattle->trsData + gBattle->trsOffset);
    trs->type        = 12;
    trs->position[0] = unit->posX >> 4;
    trs->position[1] = unit->posZ >> 4;
    trs->position[2] = unit->posY >> 4;
    trs->position[3] = unit->destPosX >> 4;
    trs->position[4] = unit->destPosZ >> 4;
    trs->unitNo      = unit->unitNo;
    trs->action      = unit->action;
    gBattle->trsOffset += 0xC;
}
