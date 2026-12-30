/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, s32);
s32 GetSaveGameData(void *);

void StockNowGameData(void) {
    s32 buffer;

    buffer = gBattle->storedGameData;
    if (buffer != 0) {
        if (buffer != 0) {
            OS_FreeToHeap(0, -1, buffer);
            gBattle->storedGameData = 0;
        }
        gBattle->storedGameData = 0;
    }
    gBattle->saveKind       = 3;
    gBattle->storedGameData = GetSaveGameData(((u8 *) gBattle) + 0x694);
    gBattle->saveKind       = 0;
}
