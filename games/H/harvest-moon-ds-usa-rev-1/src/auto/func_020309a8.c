/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_02017fd4(void *, s32, s32, s32, s32, s32); /* extern */
s32 func_02018048(void *);                          /* extern */
M2C_UNK func_0202e4ac(void *, void *);              /* extern */

void func_020309a8(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4, s32 arg5, u8 arg6) {
    func_02017fd4(arg3, arg4, arg5, M2C_FIELD(arg0, s32 *, 0x3210), M2C_FIELD(arg0, s32 *, 0x3214), 0);
    M2C_FIELD(arg3, s32 *, 4)   = (s32) (arg1 << 8);
    M2C_FIELD(arg3, s32 *, 8)   = (s32) (arg2 << 8);
    M2C_FIELD(arg3, s8 *, 0x10) = 3;
    if (arg6 != 0) {
        func_0202e4ac(arg0 + 0x3220, arg3);
    }
    M2C_FIELD(arg0, s32 *, 0x3210) = func_02018048(arg3);
    M2C_FIELD(arg0, s32 *, 0x3214) = (s32) (M2C_FIELD(arg0, s32 *, 0x3214) + 1);
}
