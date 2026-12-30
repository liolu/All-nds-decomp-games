/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 RestoreLoadGameData(s32, s32);

void StoreNowGameData(void) {
    s32 buffer;

    buffer = gBattle->storedGameData;
    if (buffer != 0) {
        RestoreLoadGameData(buffer, gBattle->storedGameDataSize);
    }
}
