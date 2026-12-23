/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206e4f4();             /* extern */
s32 func_02073968();        /* extern */
s32 func_020739d0();                        /* extern */

s32 func_02073a74(s32 arg0, void *arg1, void *arg2) {
    s32 temp_r0;
    s32 temp_r6;
    s32 var_r0;

    temp_r6 = M2C_FIELD(arg1, s32 *, 0);
    if (temp_r6 != M2C_FIELD(arg2, s32 *, 0)) {
        return func_0206e4f4();
    }
    if (temp_r6 == 3) {
        if ((s32) M2C_FIELD(arg1, s32 *, 4) <= (s32) M2C_FIELD(arg2, s32 *, 4)) {
            return 1;
        }
        return 0;
    }
    if (temp_r6 == 4) {
        if (func_020739d0(M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg2, s32 *, 4)) <= 0) {
            return 1;
        }
        return 0;
    }
    var_r0 = func_02073968(arg0, arg1, arg2, 0xC);
    if (var_r0 == -1) {
        temp_r0 = func_02073968(arg0, arg2, arg1, 0xB);
        if (temp_r0 != -1) {
            if (temp_r0 == 0) {
                return 1;
            }
            return 0;
        }
        var_r0 = func_0206e4f4(arg0, arg1, arg2);
        /* Duplicate return node #16. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
