/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02092bfc();               /* extern */
M2C_UNK func_020943b8();                    /* extern */

void func_0209841c(void *arg0, s32 arg1, s32 arg2, s16 arg3, s32 arg4) {
    s32 temp_r4;

    M2C_FIELD(arg0, s16 *, 4) = arg3;
    temp_r4                   = arg2 * 2;
    func_02092bfc(arg1, M2C_FIELD(arg0, s32 *, 0x20) + (arg4 * 2), temp_r4);
    func_020943b8(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x24) * 2);
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
    func_020943b8(arg1, temp_r4);
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
}
