/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02021764(); /* extern */
M2C_UNK func_0202e5b0();                            /* extern */

void func_0202e578(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_0202e5b0();
    M2C_FIELD(arg0, s32 *, 0x4C) = func_02021764(arg1, arg2, arg3, arg4, arg5, arg6, arg7, 0x73534658);
}
