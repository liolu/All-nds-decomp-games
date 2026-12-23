/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020b1a88();                    /* extern */

void func_020ae5e4(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    if (((s32) M2C_FIELD(arg0, s32 *, 0x78) > 0) &&
        (temp_r1 = M2C_FIELD(arg0, s32 *, 0x7C) - 1, M2C_FIELD(arg0, s32 *, 0x7C) = temp_r1, (temp_r1 <= 0))) {
        temp_r1_2                    = M2C_FIELD(arg0, s32 *, 0x78) - 1;
        M2C_FIELD(arg0, s32 *, 0x78) = temp_r1_2;
        if (temp_r1_2 == 0) {
            func_020b1a88(M2C_FIELD(arg0, s32 *, 0x20), 0);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x7C) = 2;
    }
}
