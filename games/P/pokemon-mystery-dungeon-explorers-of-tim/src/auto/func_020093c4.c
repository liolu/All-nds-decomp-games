#include "m2c.h"

M2C_UNK func_020031e0();               /* extern */
M2C_UNK func_02069e60();                            /* extern */
M2C_UNK func_02069eac();                            /* extern */
M2C_UNK func_02069ed0();                            /* extern */
M2C_UNK func_02069f1c();                            /* extern */
M2C_UNK func_02069f40();                            /* extern */
M2C_UNK func_02069f98();                            /* extern */
M2C_UNK func_0206a008();                            /* extern */
M2C_UNK func_0206a06c();                            /* extern */
M2C_UNK func_0206d21c();                    /* extern */

void func_020093c4(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    u32 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 8) == 0) {
        return;
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x10);
    temp_r5 = M2C_FIELD(arg0, s32 *, 0xC);
    func_0206d21c(temp_r4, M2C_FIELD(arg0, s32 *, 4) * 2);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0);
    switch (temp_r0) {
        default:
        /* fallthrough */
        case 0:
            func_020031e0(temp_r5, temp_r4, M2C_FIELD(arg0, s32 *, 4) * 2);
            break;
        case 1:
            func_0206a06c();
            func_020031e0(temp_r5, temp_r4, M2C_FIELD(arg0, s32 *, 4) * 2);
            func_0206a008();
            break;
        case 2:
            func_02069f98();
            func_020031e0(temp_r5, temp_r4, M2C_FIELD(arg0, s32 *, 4) * 2);
            func_02069f40();
            break;
        case 3:
            func_02069f1c();
            func_020031e0(temp_r5, temp_r4, M2C_FIELD(arg0, s32 *, 4) * 2);
            func_02069ed0();
            break;
        case 4:
            func_02069eac();
            func_020031e0(temp_r5, temp_r4, M2C_FIELD(arg0, s32 *, 4) * 2);
            func_02069e60();
            break;
    }
    M2C_FIELD(arg0, u8 *, 8) = 0U;
}
