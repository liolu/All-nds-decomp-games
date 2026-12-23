/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02010b90();                    /* extern */
M2C_UNK func_020215e8();                    /* extern */
M2C_UNK func_0202418c();                    /* extern */
s32 *func_02053adc();                               /* extern */
s32 func_02054cc8();                             /* extern */
s32 func_020a44f8();                             /* extern */
M2C_UNK func_020a454c();             /* extern */

void func_020a3f38(void *arg0) {
    u8 *sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r1;
    s32 var_r5;
    s32 var_r6;

    temp_r0 = func_02054cc8(*func_02053adc());
    sp0     = temp_r0;
    sp0     = temp_r0 - 0x14;
    var_r6  = 0;
    var_r5  = 0;
    if (func_020a44f8(arg0 + 0x30) > 0) {
        temp_r4 = arg0 + 0x30;
        do {
            func_020a454c(&sp4, temp_r4, var_r5);
            if (*sp4 != 0) {
                var_r6 += 1;
            }
            var_r5 += 1;
        } while (var_r5 < func_020a44f8(temp_r4));
    }
    temp_r4_2 = sp0 - var_r6;
    if (temp_r4_2 > 1) {
        func_0202418c(M2C_FIELD(arg0, s32 *, 0x98), 1);
        func_02010b90(0, temp_r4_2);
        func_020215e8(M2C_FIELD(arg0, s32 *, 0x98), 0x129);
    } else if (temp_r4_2 == 1) {
        func_0202418c(M2C_FIELD(arg0, s32 *, 0x98), 1);
        func_020215e8(M2C_FIELD(arg0, s32 *, 0x98), 0x12A);
    } else {
        func_0202418c(M2C_FIELD(arg0, s32 *, 0x98), 0);
    }
    if (temp_r4_2 <= 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_0202418c(M2C_FIELD(arg0, s32 *, 0x9C), var_r1);
}
