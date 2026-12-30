#include "m2c.h"

M2C_UNK WifiSetupScrollBar_GetPartRect(s32, M2C_UNK *);        /* extern */
s32 DWCi_TPlCheck(M2C_UNK *);                 /* extern */

s32 WifiSetupScrollBar_GetHeldArrow(void) {
    u8 sp0[12];
    s32 var_r5;

    var_r5 = 2;
loop_1:
    WifiSetupScrollBar_GetPartRect(var_r5, sp0);
    if (DWCi_TPlCheck(sp0) != 0) {
        return var_r5;
    }
    var_r5 += 1;
    if (var_r5 > 3) {
        return 0;
    }
    goto loop_1;
}
