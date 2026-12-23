/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020014c4();            /* extern */
M2C_UNK func_02050c20();                /* extern */

void **func_02050cec(void **arg0, s32 arg1, s32 arg2) {
    u32 temp_r1;
    u32 temp_r4;
    void *temp_r0;
    void *temp_r2;
    void *temp_r2_2;

    temp_r2 = *arg0;
    temp_r4 = arg2 + M2C_FIELD(temp_r2, u32 *, 0);
    temp_r1 = M2C_FIELD(temp_r2, u32 *, 4);
    if (temp_r4 > temp_r1) {
        func_02050c20(arg0, temp_r4 + temp_r1);
    }
    temp_r0 = *arg0;
    func_020014c4(temp_r0 + 8 + M2C_FIELD(temp_r0, u32 *, 0), arg1, arg2);
    M2C_FIELD(*arg0, u32 *, 0)                                       = temp_r4;
    temp_r2_2                                                        = *arg0;
    M2C_FIELD((temp_r2_2 + M2C_FIELD(temp_r2_2, u32 *, 0)), s8 *, 8) = 0;
    return arg0;
}
