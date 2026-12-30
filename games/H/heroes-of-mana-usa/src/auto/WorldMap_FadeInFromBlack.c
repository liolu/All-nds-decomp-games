#include "hwregs.h"
#include "m2c.h"

s32 GXx_SetMasterBrightness_(s32, s32);
s32 WorldMap_WaitFrames(s32);

void WorldMap_FadeInFromBlack(s32 startBrightness, s32 screenMask) {
    s32 brightness;

    brightness = startBrightness;
    if (brightness > 0) {
        return;
    }
    do {
        WorldMap_WaitFrames(2);
        if (screenMask & 1) {
            GXx_SetMasterBrightness_(REG_MASTER_BRIGHT_ADDR, brightness);
            *(s16 *) REG_BLDCNT_ADDR = 0;
        }
        if (screenMask & 2) {
            GXx_SetMasterBrightness_(REG_DB_MASTER_BRIGHT_ADDR, brightness);
            *(s16 *) REG_DB_BLDCNT_ADDR = 0;
        }
        brightness += 1;
    } while (brightness <= 0);
}
