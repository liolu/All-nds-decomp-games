/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c4d0();                    /* extern */

void func_02068acc(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r4;
    void *var_r5;

    var_r5 = arg0;
    if (M2C_FIELD(arg0, s32 *, 0x88) != 0) {
        func_0200c4d0();
    }
    temp_r0 = M2C_FIELD(var_r5, s32 *, 0xA8);
    if (temp_r0 != 0) {
        func_0200c4d0(temp_r0, arg1);
    }
    temp_r0_2 = M2C_FIELD(var_r5, s32 *, 0xAC);
    if (temp_r0_2 != 0) {
        func_0200c4d0(temp_r0_2, arg1);
    }
    var_r4 = 0;
    do {
        temp_r0_3 = M2C_FIELD(var_r5, s32 *, 0x8C);
        if (temp_r0_3 != 0) {
            func_0200c4d0(temp_r0_3, arg1);
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 7);
}
