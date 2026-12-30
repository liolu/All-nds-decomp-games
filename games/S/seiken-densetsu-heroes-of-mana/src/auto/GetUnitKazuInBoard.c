/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetUnitKazuInBoard(s32 n) {
    s32 i;
    s32 cnt;
    GameData *g = gGameData;
    cnt         = 0;
    for (i = cnt; i < 0x25; i++) {
        u16 id = g->nations[n].unitNos[i];
        if (id != 0xFFFF) {
            UnitStatus *e = &g->units[id];
            if (e->hp != 0 && e->unavailable == 0) {
                cnt++;
            }
        }
    }
    return cnt;
}
