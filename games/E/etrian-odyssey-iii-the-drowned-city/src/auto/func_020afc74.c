/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201bbb0();                                /* extern */
s32 func_020afa8c();                             /* extern */

s32 func_020afc74(s32 arg0) {
    s32 temp_r4;
    u8 var_r1;

    temp_r4 = func_0201bbb0();
    if (func_020afa8c(arg0) == 0) {
        return 0;
    }
    var_r1 = 0;
loop_3:
    if (arg0 == M2C_FIELD((temp_r4 + (var_r1 * 2)), s16 *, 0x2BA0)) {
        return 1;
    }
    var_r1 += 1;
    if ((u32) var_r1 >= 0x40U) {
        return 0;
    }
    goto loop_3;
}
