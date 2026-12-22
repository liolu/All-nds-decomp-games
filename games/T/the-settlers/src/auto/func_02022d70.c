#include "m2c.h"

void func_02022d70(void *arg0, u32 arg1) {
    M2C_UNK (*temp_r2)(s32);
    s32 temp_r0;
    s32 temp_r3;

    temp_r2 = M2C_FIELD(arg0, M2C_UNK(**)(s32), 0x18);
    if (temp_r2 != NULL) {
        temp_r2((arg1 * M2C_FIELD(arg0, s32 *, 0x10)) + M2C_FIELD(arg0, s32 *, 0x2C));
    }
    if (arg1 < (u32) M2C_FIELD(arg0, u32 *, 0x20)) {
        M2C_FIELD(arg0, u32 *, 0x20) = arg1;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x24);
    if ((arg1 == temp_r0) && (temp_r0 != 0)) {
    loop_6:
        temp_r3                      = M2C_FIELD(arg0, s32 *, 0x24) - 1;
        M2C_FIELD(arg0, s32 *, 0x24) = temp_r3;
        if (temp_r3 != 0) {
            if (M2C_FIELD(arg0, s32(**)(s32), 0x14)((temp_r3 * M2C_FIELD(arg0, s32 *, 0x10)) + M2C_FIELD(arg0, s32 *, 0x2C)) ==
                0) {
                goto loop_6;
            }
        }
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) - 1);
}
