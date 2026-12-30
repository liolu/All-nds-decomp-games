/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct SpiritLevel {
    s32 unk_0;
    s32 mask;
} SpiritLevel;

s32 GetCanUseSeireiByKazu(s32 spiritCount) {
    s32 mask           = 0;
    SpiritLevel *table = (SpiritLevel *) gBattle->spiritLevelTable;
    if (table != 0) {
        s32 levelCount       = (u8) gBattle->spiritLevelCount;
        SpiritLevel *entries = table + 1;
        if (spiritCount >= levelCount) {
            spiritCount = levelCount - 1;
        }
        mask = entries[spiritCount].mask & ~2;
    }
    return mask;
}
