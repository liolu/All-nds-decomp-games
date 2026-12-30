/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
extern u8 gVsSettings[];
extern s32 sVsTimeLimitTable[];
s32 GetVSGameTimerMax(void) {
    if (gVsSettings[1] >= 4) {
        gVsSettings[1] = 3;
    }
    return sVsTimeLimitTable[gVsSettings[1]];
}
