/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02005dc0();                            /* extern */

s32 func_02005cf4(void *arg0) {
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r1;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x10);
    if ((temp_r2 == 0) || (M2C_FIELD(arg0, u8 *, 0x41) == 0) || (M2C_FIELD(arg0, s32 *, 0x20) == 0)) {
        return 0;
    }
    var_r1                       = 0;
    temp_r2_2                    = temp_r2 - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r2_2;
    if (temp_r2_2 == 0) {
        if ((M2C_FIELD(arg0, s32 *, 0x24) == 0x7FFFFFFF) && (M2C_FIELD(arg0, s32 *, 0x14) != 0)) {
            temp_r3                      = M2C_FIELD(arg0, s32 *, 0x1C) + 1;
            M2C_FIELD(arg0, s32 *, 0x1C) = temp_r3;
            if (temp_r3 >= (s32) M2C_FIELD(arg0, s32 *, 0x20)) {
                M2C_FIELD(arg0, s32 *, 0x1C) = 0;
            }
            temp_r3_2 = M2C_FIELD(arg0, s32 *, 0x20);
            if ((M2C_FIELD(arg0, s32 *, 0x1C) == (temp_r3_2 - 1)) || (temp_r3_2 == 1)) {
                M2C_FIELD(arg0, u8 *, 0x40) = 1U;
            }
            M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
            var_r1                       = 1;
        } else if (M2C_FIELD(arg0, u8 *, 0x40) == 0) {
            M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + 1);
            func_02005dc0();
            var_r1 = 1;
        }
    }
    return var_r1;
}
