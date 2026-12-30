/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct TrsUnitState {
    unsigned int type : 5;
    unsigned int dir : 3;
    unsigned int animNo : 4;
    unsigned int unitNo : 6;
    unsigned int speed : 8;
    unsigned int animOnce : 1;
    unsigned int pad : 5;
    int levelMask;
    int cellLevelMask;
    short x;
    short z;
    short y;
} TrsUnitState;

void SetObjTrsDataOne(Unit *unit) {
    TrsUnitState *trs  = (TrsUnitState *) (gBattle->trsData + gBattle->trsOffset);
    trs->type          = 0;
    trs->x             = unit->posX >> 4;
    trs->z             = unit->posZ >> 4;
    trs->y             = unit->posY >> 4;
    trs->dir           = unit->dir;
    trs->animNo        = unit->animNo;
    trs->unitNo        = unit->unitNo;
    trs->levelMask     = unit->levelMask;
    trs->cellLevelMask = unit->cellLevelMask;
    trs->speed         = (u16) unit->angleY >> 8;
    trs->animOnce      = unit->animOnce;
    gBattle->trsOffset += 0x14;
}
