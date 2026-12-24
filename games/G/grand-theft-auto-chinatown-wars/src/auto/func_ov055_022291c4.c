/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_ov055_02229200(); /* extern */

void func_ov055_022291c4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5, s32 arg6, s32 arg7) {
    s32 sp10[3];

    func_02001ff8(sp10, arg3);
    func_ov055_02229200(arg0 + 0x548, arg1, arg2, sp10, arg4, (s32) arg5, arg6, arg7);
}
