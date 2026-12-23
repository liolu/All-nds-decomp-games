/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203c1bc();            /* extern */
extern s32 data_021b37d4;

void func_020ce754(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = arg1 * 8;
    if ((s32) M2C_FIELD((arg0 + temp_r2), s32 *, 0x9C) > 0) {
        M2C_FIELD(arg0, s32 *, 0xC0) = arg1;
        func_0203c1bc(data_021b37d4, arg0 + 0x98 + temp_r2, 0);
    }
}
