/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021721c0;

void func_020092c0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r2;
    s32 temp_r2_2;
    void *temp_r3;
    void *temp_r3_2;

    if (arg3 != 0) {
        temp_r3                             = (M2C_UNK *) ((s8 *) &data_021721c0 + (0x58 * arg1));
        temp_r2                             = arg2 * 2;
        *(u16 *) ((s8 *) temp_r3 + temp_r2) = 0x40 | *(u16 *) ((s8 *) temp_r3 + temp_r2);
        return;
    }
    temp_r3_2                               = (M2C_UNK *) ((s8 *) &data_021721c0 + (0x58 * arg1));
    temp_r2_2                               = arg2 * 2;
    *(u16 *) ((s8 *) temp_r3_2 + temp_r2_2) = *(u16 *) ((s8 *) temp_r3_2 + temp_r2_2) & ~0x40;
}
