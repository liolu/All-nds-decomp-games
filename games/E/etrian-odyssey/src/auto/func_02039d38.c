/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02039424();                                /* extern */
s32 func_02051e18(s32, M2C_UNK);                    /* extern */
s32 func_02062648(u16);                             /* extern */

s32 func_02039d38(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r5;

    temp_r4 = func_02039424();
    var_r5  = 0;
loop_1:
    temp_r0 = func_02062648(M2C_FIELD((temp_r4 + (var_r5 * 2)), u16 *, 0x66C));
    if ((temp_r0 != 0) && (func_02051e18(temp_r0, arg0) != 0)) {
        return 1;
    }
    var_r5 += 1;
    if (var_r5 >= 0x3C) {
        return 0;
    }
    goto loop_1;
}
