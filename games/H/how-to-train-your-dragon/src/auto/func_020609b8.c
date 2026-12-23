/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020536d0();                                /* extern */

void func_020609b8(s32 *arg0, void *arg1) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r6;
    void *var_r5;

    var_r6 = 0;
    var_r5 = arg1;
    *arg0  = 0;
    var_r4 = 0;
    do {
        if ((M2C_FIELD(var_r5, s32 *, 0x5C) != 0) && (func_020536d0() != 0)) {
            temp_r0 = M2C_FIELD(var_r5, s32 *, 0xFC);
            if (temp_r0 > var_r6) {
                var_r6 = temp_r0;
                *arg0  = M2C_FIELD(var_r5, s32 *, 0x5C);
            }
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 0x22);
}
