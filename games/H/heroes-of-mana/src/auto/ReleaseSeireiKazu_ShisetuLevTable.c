/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, s32);

void ReleaseSeireiKazu_ShisetuLevTable(void) {
    s32 table;

    table = gBattle->spiritLevelTable;
    if (table != 0) {
        if (table != 0) {
            OS_FreeToHeap(0, -1, table);
            gBattle->spiritLevelTable = 0;
        }
        gBattle->spiritLevelCount = 0;
    }
}
