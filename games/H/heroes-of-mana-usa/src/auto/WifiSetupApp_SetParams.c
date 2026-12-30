/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct F {
    u32 lo : 4;
    u32 hi : 28;
} F;
extern u8 sLanguage;
extern F sAppOptions;
s32 WifiSetupApp_SetParams(s32 a, u32 b) {
    sLanguage                      = (u8) a;
    *(volatile u32 *) &sAppOptions = b;
    if (a < 0 || a > 6) {
        return 0;
    }
    if (a == 1 && ((b >> 4) & ~2) != 0) {
        return 0;
    }
    if (sAppOptions.lo > 1) {
        return 0;
    }
    if (a != 0 && (sAppOptions.hi & 1) != 0) {
        return 0;
    }
    if (a == 0 && (sAppOptions.hi & 1) == 0) {
        return 0;
    }
    return 1;
}
