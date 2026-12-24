/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b38dc();
extern M2C_UNK data_021ebff0;

void func_ov000_021ffaec(void *arg0, s32 arg1) {
    s32 temp_r2;
    s32 temp_r2_2;
    void *temp_r3;

    temp_r2 = arg1 + 1;
    if (temp_r2 < (s32) M2C_FIELD(arg0, s32 *, 0x768)) {
        temp_r3                                      = arg0 + 0x758;
        temp_r2_2                                    = temp_r2 * 4;
        M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x758) = (s32) * (s32 *) ((s8 *) temp_r3 + temp_r2_2);
        func_020b38dc((s32) &data_021ebff0, arg1, *(s32 *) ((s8 *) temp_r3 + temp_r2_2));
    } else {
        M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x758) = 0;
        func_020b38dc((s32) &data_021ebff0, arg1, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x768) = (s32) (M2C_FIELD(arg0, s32 *, 0x768) - 1);
}
