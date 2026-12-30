#include "m2c.h"

s32 WifiSetupScrollBar_GetPartRect(s32, s32 *);
s32 DWCi_TPlCheck(s32 *);

s32 WifiSetupScrollBar_GetHeldArrow(void) {
    u8 rect[12];
    s32 part;

    part = 2;
loop_1:
    WifiSetupScrollBar_GetPartRect(part, rect);
    if (DWCi_TPlCheck(rect) != 0) {
        return part;
    }
    part += 1;
    if (part > 3) {
        return 0;
    }
    goto loop_1;
}
