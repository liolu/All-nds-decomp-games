/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02020770();             /* extern */

void func_0204ff9c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, u32 arg8) {
    s32 sp0;

    sp0 = (arg5 << 0x10) | ((arg8 >> 3) | (arg1 << 0x1A) | (arg2 << 0x1E) | (arg3 << 0x14) | (arg4 << 0x17)) | (arg6 << 0x12) |
          (arg7 << 0x1D);
    func_02020770(0x2A, &sp0, 1);
}
