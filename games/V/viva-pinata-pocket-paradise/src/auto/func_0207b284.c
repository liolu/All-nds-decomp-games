/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207b470();     /* extern */

void func_0207b284(void *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r3;
    s32 temp_r6;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x24);
    temp_r6 = arg2 * 8;
    if ((u32) (temp_r3 + temp_r6) < (u32) M2C_FIELD(arg0, u32 *, 0x28)) {
        func_0207b470(*arg1, arg2, arg3, arg4, temp_r3);
        *arg1 = M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD(arg0, s32 *, 0x24) - M2C_FIELD(arg0, s32 *, 0x20));
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) + temp_r6);
        return;
    }
    *arg1 = 0;
}
