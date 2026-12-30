/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern void SetTrsObjCommand(s32, s32, s32, s32);
extern void SetUD_ST_paras(void *, s32);
extern void checkUnitKazuInShip(s32);

void Make2DeleteForCarisuma(s32 team) {
    s32 i;
    UnitStatus *u = gGameData->units;
    if (gBattle->isMultiplayer != 0 && gBattle->isChild != 0) {
        SetTrsObjCommand(9, team, 0, 0);
    } else {
        for (i = 0; i < 0x58; i++, u++) {
            if (u->used != 0 && team == u->nation) {
                if (gGameData->unitParams[u->unitId].type == 5 && u->placeState == 2 && u->unavailable == 1) {
                    u->placeState = 0;
                    u->hp         = 0;
                    u->dead       = 1;
                    if (gBattle->isMultiplayer != 0 && gBattle->isChild == 0) {
                        SetUD_ST_paras((u8 *) u + 4, 8);
                        SetUD_ST_paras((u8 *) u + 0x10, 2);
                    }
                }
            }
        }
        checkUnitKazuInShip(team);
    }
}
