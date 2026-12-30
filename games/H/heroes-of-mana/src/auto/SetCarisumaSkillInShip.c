/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void SetCarisumaSkillInShip(void) {
    UnitParam *m;
    Nation *u;
    UnitStatus *e;
    s32 i, j;
    u32 k;
    for (i = 0; i < 4; i++) {
        u = &gGameData->nations[i];
        if (u->used != 0) {
            u->skillFlags = 0;
        }
    }
    e = gGameData->units;
    for (j = 0; j < 0x58; j++, e++) {
        if (e->used == 0) {
            continue;
        }
        if (e->unavailable == 0) {
            continue;
        }
        if (e->nation >= 4) {
            continue;
        }
        if (e->dead != 0) {
            continue;
        }

        if (gGameData->unitParams[e->unitId].type != 5) {
            continue;
        }
        k = gGameData->unitParams[e->unitId].heroSkillNo;
        if (k < 0x10) {
            continue;
        }
        u = &gGameData->nations[e->nation];
        if (u->used != 0) {
            u->skillFlags |= 1 << (k - 0x10);
        }
    }
}
