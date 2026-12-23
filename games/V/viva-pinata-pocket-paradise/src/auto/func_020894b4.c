/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01fff724();                    /* extern */
M2C_UNK func_020892a0();               /* extern */

void func_020894b4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp0;

    sp0 = arg0;
    func_020892a0(arg0, 0x29, (arg2 * 0x10) | arg1 | (arg3 << 6) | arg6 | (arg4 << 0x18) | (arg5 << 0x10));
    func_01fff724(arg0, 1);
}
