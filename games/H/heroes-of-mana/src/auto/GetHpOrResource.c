/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 Units_FindByTagId(s32);

s32 GetHpOrResource(s32 charNo) {
    s32 unitIndex;
    u16 hp;

    unitIndex = Units_FindByTagId(charNo);
    if (unitIndex == -1) {
        hp = 0;
    } else {
        hp = M2C_FIELD(((unitIndex * 0x34) + ((s32) gGameData->units)), u16 *, 0x10);
    }
    return hp;
}
