#include "hwregs.h"
#include "m2c.h"

s32 GXx_SetMasterBrightness_(s32, s32);
s32 Title_WaitFrames(s32);
extern s32 data_02036720;

void Title_FadeInEx(s32 startBrightness, s32 screenMask, s32 resetBlend) {
    s32 level;

    level = startBrightness;
    if (level > 0) {
        return;
    }
    do {
        Title_WaitFrames(2);
        if (screenMask & 1) {
            GXx_SetMasterBrightness_(REG_MASTER_BRIGHT_ADDR, level);
            if ((data_02036720 == 0) && (resetBlend != 0)) {
                *(s16 *) REG_BLDCNT_ADDR = 0;
            }
        }
        if (screenMask & 2) {
            GXx_SetMasterBrightness_(REG_DB_MASTER_BRIGHT_ADDR, level);
            if ((data_02036720 == 0) && (resetBlend != 0)) {
                *(s16 *) REG_DB_BLDCNT_ADDR = 0;
            }
        }
        level += 1;
    } while (level <= 0);
}
