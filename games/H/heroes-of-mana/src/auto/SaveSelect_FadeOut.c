#include "hwregs.h"
#include "m2c.h"

s32 GXx_SetMasterBrightness_(s32, s32);
s32 SaveSelect_WaitFrames(s32);

void SaveSelect_FadeOut(s32 endBrightness, s32 screenMask) {
    s32 level;

    level = 0;
    if (endBrightness > 0) {
        return;
    }
    do {
        SaveSelect_WaitFrames(2);
        if (screenMask & 1) {
            GXx_SetMasterBrightness_(REG_MASTER_BRIGHT_ADDR, level);
        }
        if (screenMask & 2) {
            GXx_SetMasterBrightness_(REG_DB_MASTER_BRIGHT_ADDR, level);
        }
        level -= 1;
    } while (level >= endBrightness);
}
