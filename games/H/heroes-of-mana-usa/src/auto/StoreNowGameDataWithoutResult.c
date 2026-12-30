/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 RestoreLoadGameDataWithoutResult(s32, s32);

void StoreNowGameDataWithoutResult(void) {
    s32 buffer;

    buffer = gBattle->storedGameData;
    if (buffer != 0) {
        RestoreLoadGameDataWithoutResult(buffer, gBattle->storedGameDataSize);
    }
}
