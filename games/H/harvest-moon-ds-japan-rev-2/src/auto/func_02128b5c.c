/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02015608();                /* extern */
M2C_UNK func_02128b38();                    /* extern */
s32 func_02128c1c();                             /* extern */
M2C_UNK func_021306c8(); /* extern */

void func_02128b5c(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5) {
    s32 temp_r4;

    temp_r4 = (arg1 * 0x18) + (arg0 + 0x37E8);
    if (func_02128c1c(temp_r4) != 0) {
        func_02128b38(arg0, arg1);
    }
    func_021306c8(arg2, arg3, temp_r4, 1);
    M2C_FIELD(temp_r4, s32 *, 0)  = (s32) (arg4 << 8);
    M2C_FIELD(temp_r4, s32 *, 4)  = (s32) (arg5 << 8);
    M2C_FIELD(temp_r4, s8 *, 0xC) = 2;
    func_02015608(temp_r4, 1);
}
