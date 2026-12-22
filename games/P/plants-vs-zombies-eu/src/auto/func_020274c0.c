/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_01ffb644();       /* extern */
M2C_UNK func_01ffb7bc();           /* extern */
M2C_UNK func_0200a08c();           /* extern */
M2C_UNK func_0200a0b8();           /* extern */
s32 func_0200e5d0();                                /* extern */

u32 func_020274c0(s32 arg0, M2C_UNK arg1, u32 arg2, u32 arg3) {
    s32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r1;
    u32 var_r4;
    u32 var_r5;
    u32 var_r6;

    var_r6 = arg2;
    var_r5 = arg3;
    if (var_r6 < 8U) {
        temp_r0 = func_0200e5d0();
        temp_r1 = 0x160 - var_r6;
        if (var_r5 > temp_r1) {
            var_r5 = temp_r1;
        }
        func_01ffb7bc(temp_r0 + var_r6, arg1, var_r5);
    } else {
        if (var_r6 < 0x8000U) {
            temp_r0_2 = 0x8000 - var_r6;
            var_r4    = var_r5;
            if (var_r5 > temp_r0_2) {
                var_r4 = temp_r0_2;
            }
            func_01ffb644(arg1, 0, var_r5);
            var_r6 += var_r4;
            var_r5 -= var_r4;
        }
        if (var_r5 != 0) {
            func_0200a08c(arg0 + 0x10, var_r6, 0);
            func_0200a0b8(arg0 + 0x10, arg1, var_r5);
        }
    }
    return var_r5;
}
