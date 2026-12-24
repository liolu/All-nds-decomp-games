/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

extern M2C_UNK data_020af188;

void func_02089ae8(void *arg0, s32 arg1) {
    s16 temp_lr;
    s16 temp_r3;
    s32 temp_r2;

    temp_r2 = ((s32) ((u32) (arg1 << 0xF) >> 0x10) >> 4) * 2;
    temp_lr = *((u16 *) ((s8 *) &data_020af188 + (temp_r2 * 2)));
    temp_r3 = *((u16 *) ((s8 *) &data_020af188 + ((temp_r2 + 1) * 2)));
    if ((temp_lr == M2C_FIELD(arg0, s32 *, 0x28)) && (temp_r3 == M2C_FIELD(arg0, s32 *, 0x24))) {

    } else {
        M2C_FIELD(arg0, s32 *, 0x40) = (s32) (M2C_FIELD(arg0, s32 *, 0x40) | 1);
    }
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) temp_r3;
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) temp_lr;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
}
