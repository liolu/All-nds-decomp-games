#include "m2c.h"

M2C_UNK WifiSetupScrollBar_GetPartRect(s32, M2C_UNK *);        /* extern */
s32 DWCi_TPlCheckRepeat(M2C_UNK *);                 /* extern */
s32 DWCi_TPlCheckTrigger(M2C_UNK *);                 /* extern */

s32 WifiSetupScrollBar_GetTouchedPart(void) {
    u8 sp0[12];
    s32 var_r5;

    WifiSetupScrollBar_GetPartRect(1, sp0);
    if (DWCi_TPlCheckRepeat(sp0) != 0) {
        return 1;
    }
    var_r5 = 2;
loop_3:
    WifiSetupScrollBar_GetPartRect(var_r5, sp0);
    if (DWCi_TPlCheckRepeat(sp0) != 0) {
        return var_r5;
    }
    var_r5 += 1;
    if (var_r5 > 3) {
        WifiSetupScrollBar_GetPartRect(4, sp0);
        if (DWCi_TPlCheckTrigger(sp0) != 0) {
            return 4;
        }
        return 0;
    }
    goto loop_3;
}
