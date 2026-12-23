/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_02020770();             /* extern */

void func_0204ff74(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp0;

    sp0 = (arg3 << 6) | (arg1 | (arg2 * 0x10)) | arg6 | (arg4 << 0x18) | (arg5 << 0x10);
    func_02020770(0x29, &sp0, 1);
}
