/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 searchUnitNumberInKuni(u16 id) {
    s32 i;
    s32 j;
    s32 n;
    u16 u;
    GameData *g = gGameData;
    Nation *k   = g->nations;

    for (i = 0; i < 4; i++, k++) {
        if (k->used) {
            if (k->leaderUnitNo == id) {
                return 0xFFFE;
            }
            for (j = 0, n = 0; j < 0x25; j++) {
                u = k->unitNos[j];
                if (u == 0xFFFF) {
                    continue;
                }
                if (u == id) {
                    return n;
                }
                if (g->units[u].used && !g->units[u].unavailable) {
                    n++;
                }
            }
        }
    }
    return 0xFFFF;
}
