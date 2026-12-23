/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 *func_0202738c();                         /* extern */
M2C_UNK func_0202b99c();                 /* extern */
s32 func_0203fe58();                /* extern */
s32 func_0206ab28();                             /* extern */
s32 func_0206c908();                        /* extern */

s32 func_020422c4(void *arg0) {
    s32 temp_r0;
    s32 var_r1;
    void *temp_r4;

    temp_r4 = arg0 + 0x110;
    if (*func_0202738c(temp_r4) == 5) {
        if (((2 & M2C_FIELD(temp_r4, s32 *, 8)) == 2) || (M2C_FIELD(temp_r4, s32 *, 0x14) == 0) ||
            (func_0206c908(M2C_FIELD(arg0, s32 *, 4), 1) != 0)) {
            temp_r0 = func_0206ab28(0x28);
            var_r1  = temp_r0;
            if (var_r1 != 0) {
                var_r1 = func_0203fe58(temp_r0, arg0, 0);
            }
            func_0202b99c(arg0, var_r1);
        }
        return 1;
    }
    return 0;
}
