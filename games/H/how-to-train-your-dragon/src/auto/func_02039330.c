/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008d50();                                /* extern */
s32 func_02008d5c();                                /* extern */

s32 func_02039330(void *arg0) {
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r0;

    temp_r4   = func_02008d50();
    temp_r4_2 = temp_r4 - func_02008d5c();
    var_r0    = 0x5A - (func_02008d50() - M2C_FIELD(arg0, s32 *, 0x30));
    temp_r1   = 0x5A - temp_r4_2;
    if (temp_r1 >= var_r0) {
        var_r0 = temp_r1;
    }
    if (var_r0 <= 0) {
        var_r0 = 0;
    }
    return var_r0;
}
