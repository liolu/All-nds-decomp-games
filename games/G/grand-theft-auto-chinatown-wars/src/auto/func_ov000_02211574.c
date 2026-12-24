/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b38dc();
extern M2C_UNK data_021ebff0;

void func_ov000_02211574(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x768);
    if (temp_r0 < 4) {
        M2C_FIELD((arg0 + (temp_r0 * 4)), s32 *, 0x758) = arg1;
        func_020b38dc((s32) &data_021ebff0, M2C_FIELD(arg0, s32 *, 0x768), arg1);
        M2C_FIELD(arg0, s32 *, 0x768) = (s32) (M2C_FIELD(arg0, s32 *, 0x768) + 1);
    }
}
