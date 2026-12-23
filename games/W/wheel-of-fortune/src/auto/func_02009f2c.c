/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009fe4();                            /* extern */

s32 func_02009f2c(void *arg0) {
    s32 temp_r1;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 var_r2;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x10);
    if ((temp_r3 == 0) || (M2C_FIELD(arg0, u8 *, 0x35) == 0) || (temp_r1 = M2C_FIELD(arg0, s32 *, 0x20), (temp_r1 == 0))) {
        return 0;
    }
    var_r2                       = 0;
    temp_r3_2                    = temp_r3 - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r3_2;
    if (temp_r3_2 == 0) {
        if ((M2C_FIELD(arg0, s32 *, 0x24) == 0x7FFFFFFF) && (M2C_FIELD(arg0, s32 *, 0x14) != 0)) {
            temp_r3_3                    = M2C_FIELD(arg0, s32 *, 0x1C) + 1;
            M2C_FIELD(arg0, s32 *, 0x1C) = temp_r3_3;
            if (temp_r3_3 >= temp_r1) {
                M2C_FIELD(arg0, s32 *, 0x1C) = 0;
            }
            temp_r3_4 = M2C_FIELD(arg0, s32 *, 0x20);
            if ((M2C_FIELD(arg0, s32 *, 0x1C) == (temp_r3_4 - 1)) || (temp_r3_4 == 1)) {
                M2C_FIELD(arg0, u8 *, 0x34) = 1U;
            }
            M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
            goto block_15;
        }
        if (M2C_FIELD(arg0, u8 *, 0x34) == 0) {
            M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + 1);
            func_02009fe4();
        block_15:
            var_r2 = 1;
        }
    }
    return var_r2;
}
