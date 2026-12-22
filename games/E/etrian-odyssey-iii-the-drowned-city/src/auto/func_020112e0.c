/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();           /* extern */
extern M2C_UNK (*data_020e22c0)(void *);

void func_020112e0(void *arg0, M2C_UNK arg1, u32 arg2) {
    s32 temp_r0_3;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 var_r6;
    u32 var_r7;

    var_r7 = arg2;
    if (var_r7 == 0) {
        return;
    }
    do {
        temp_r0 = M2C_FIELD(arg0, u32 *, 0x54);
        var_r6  = 0x40 - temp_r0;
        if (var_r6 > var_r7) {
            var_r6 = var_r7;
        }
        func_020060d8(arg0 + 0x14 + temp_r0, arg1, var_r6);
        var_r7 -= var_r6;
        temp_r0_2                    = M2C_FIELD(arg0, u32 *, 0x54) + var_r6;
        M2C_FIELD(arg0, u32 *, 0x54) = temp_r0_2;
        if (temp_r0_2 >= 0x40U) {
            data_020e22c0(arg0);
            M2C_FIELD(arg0, u32 *, 0x54) = 0U;
            temp_r0_3                    = M2C_FIELD(arg0, s32 *, 0x58) + 1;
            M2C_FIELD(arg0, s32 *, 0x58) = temp_r0_3;
            if (temp_r0_3 == 0) {
                M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (M2C_FIELD(arg0, s32 *, 0x5C) + 1);
            }
        }
    } while (var_r7 != 0);
}
