#include "hwregs.h"
#include "m2c.h"

s32 GXx_SetMasterBrightness_(s32, s32);
s32 G2x_SetBlendAlpha_(s32, s32, s32, s32, s32);
s32 SaveSelect_WaitFrames(s32);

void SaveSelect_FadeIn(s32 startBrightness, s32 screenMask) {
    s32 level;

    level = startBrightness;
    if (level > 0) {
        return;
    }
    do {
        SaveSelect_WaitFrames(2);
        if (screenMask & 1) {
            GXx_SetMasterBrightness_(REG_MASTER_BRIGHT_ADDR, level);
            G2x_SetBlendAlpha_(REG_BLDCNT_ADDR, 4, 8, 9, 0xE);
        }
        if (screenMask & 2) {
            GXx_SetMasterBrightness_(REG_DB_MASTER_BRIGHT_ADDR, level);
            G2x_SetBlendAlpha_(REG_DB_BLDCNT_ADDR, 4, 8, 9, 0xE);
        }
        level += 1;
    } while (level <= 0);
}
