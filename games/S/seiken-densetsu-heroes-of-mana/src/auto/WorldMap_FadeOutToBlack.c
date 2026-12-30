#include "hwregs.h"
#include "m2c.h"

s32 GXx_SetMasterBrightness_(s32, s32);
s32 WorldMap_WaitFrames(s32);

void WorldMap_FadeOutToBlack(s32 targetBrightness, s32 screenMask) {
    s32 brightness;

    brightness = 0;
    if (targetBrightness > 0) {
        return;
    }
    do {
        WorldMap_WaitFrames(2);
        if (screenMask & 1) {
            GXx_SetMasterBrightness_(REG_MASTER_BRIGHT_ADDR, brightness);
        }
        if (screenMask & 2) {
            GXx_SetMasterBrightness_(REG_DB_MASTER_BRIGHT_ADDR, brightness);
        }
        brightness -= 1;
    } while (brightness >= targetBrightness);
}
