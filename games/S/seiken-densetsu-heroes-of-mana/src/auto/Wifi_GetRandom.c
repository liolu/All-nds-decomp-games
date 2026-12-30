#include "m2c.h"
#include "ov122_state.h"

u16 Wifi_GetRandom(s32 range) {
    u32 nextSeed;

    if (range == 0) {
        return 0U;
    }
    nextSeed          = (sWifiRandom.multiplier * sWifiRandom.value) + sWifiRandom.increment;
    sWifiRandom.value = nextSeed;
    if (range == 0) {
        return (u16) (nextSeed >> 0x10);
    }
    return (u16) ((u32) ((nextSeed >> 0x10) * range) >> 0x10);
}
