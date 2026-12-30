#include "m2c.h"

s32 WifiSetupScrollBar_GetPartRect(s32, s32 *);
s32 DWCi_TPlCheckRepeat(s32 *);
s32 DWCi_TPlCheckTrigger(s32 *);

s32 WifiSetupScrollBar_GetTouchedPart(void) {
    u8 rect[12];
    s32 part;

    WifiSetupScrollBar_GetPartRect(1, rect);
    if (DWCi_TPlCheckRepeat(rect) != 0) {
        return 1;
    }
    part = 2;
loop_3:
    WifiSetupScrollBar_GetPartRect(part, rect);
    if (DWCi_TPlCheckRepeat(rect) != 0) {
        return part;
    }
    part += 1;
    if (part > 3) {
        WifiSetupScrollBar_GetPartRect(4, rect);
        if (DWCi_TPlCheckTrigger(rect) != 0) {
            return 4;
        }
        return 0;
    }
    goto loop_3;
}
