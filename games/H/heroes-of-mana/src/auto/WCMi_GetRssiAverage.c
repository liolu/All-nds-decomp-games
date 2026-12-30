/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 sRssiSampleCount;
extern u8 sRssiHistory[];
s32 _s32_div_f(s32, s32);

u8 WCMi_GetRssiAverage(void) {
    s32 sum = 0;
    s32 i;
    u32 cnt = sRssiSampleCount;
    if (cnt > 16) {
        for (i = 0; i < 16; i++) {
            sum += sRssiHistory[i];
        }
        sum = sum / 16;
    } else if (cnt != 0) {
        for (i = 0; i < (s32) cnt; i++) {
            sum += sRssiHistory[i];
        }
        sum = _s32_div_f(sum, (s32) cnt);
    }
    return sum;
}
