/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020279dc();                            /* extern */
M2C_UNK func_02027d7c();     /* extern */

void func_02027954(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_020279dc();
    if (arg2 != 0) {
        func_02027d7c(arg0, arg1 + 0x8D8, M2C_FIELD(arg1, u8 *, 0xB19), arg4);
    }
    if (arg3 != 0) {
        func_02027d7c(arg0, arg1 + 0x608, M2C_FIELD(arg1, u8 *, 0xB18), arg4);
    }
    M2C_FIELD(arg0, s8 *, 0x46) = 1;
}
