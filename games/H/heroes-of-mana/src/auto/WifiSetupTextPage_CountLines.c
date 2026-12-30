/* compiler: 2.0/sp1p5 -O2 */
#include "m2c.h"

s32 WifiSetup_GetLanguage();

s32 WifiSetupTextPage_CountLines(s32 page) {
    s32 pageBase;
    s32 count;

    pageBase = (WifiSetup_GetLanguage() * 0xA00) + page;
    count    = 0;
loop_1:
    if (M2C_FIELD((pageBase + (count << 9)), u16 *, 4) == 0xFFFF) {
        return count;
    }
    count += 1;
    if (count >= 5) {
        return 5;
    }
    goto loop_1;
}
