/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02006384();                  /* extern */
M2C_UNK func_02014dc8();    /* extern */
M2C_UNK func_02021c6c(); /* extern */

void func_0205fd1c(M2C_UNK arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3, s16 arg4, s16 arg5, s8 arg6, u8 arg7) {
    func_02021c6c(arg0, 0x33, arg2, 0x20);
    func_02014dc8(arg1, arg0, arg3);
    M2C_FIELD(arg1, s32 *, 4)   = (s32) (arg4 << 8);
    M2C_FIELD(arg1, s32 *, 8)   = (s32) (arg5 << 8);
    M2C_FIELD(arg1, s8 *, 0x10) = arg6;
    func_02006384(arg1 + 4, arg7);
}
