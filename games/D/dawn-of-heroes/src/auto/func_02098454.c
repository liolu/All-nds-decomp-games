/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02092bfc();               /* extern */
M2C_UNK func_020943b8();                    /* extern */

void func_02098454(void *arg0, s32 arg1, s16 arg2, u32 arg3) {
    s32 temp_r5;

    M2C_FIELD(arg0, s16 *, 4) = arg2;
    if ((u32) M2C_FIELD(arg0, u16 *, 6) <= arg3) {
        M2C_FIELD(arg0, u16 *, 6) = (u16) arg3;
    }
    temp_r5 = arg3 * 2;
    func_02092bfc(arg1, M2C_FIELD(arg0, s32 *, 0x20), temp_r5);
    func_020943b8(M2C_FIELD(arg0, s32 *, 0x20), temp_r5);
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
}
