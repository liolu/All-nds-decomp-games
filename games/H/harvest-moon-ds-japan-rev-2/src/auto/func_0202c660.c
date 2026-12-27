/* compiler: 1.2/b56 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_020150a8(void *, s32, s32, s32, s32, s32); /* extern */
s32 func_02015054(void *);                          /* extern */
M2C_UNK func_02029d9c(void *, void *);              /* extern */

void func_0202c660(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4, s32 arg5, u8 arg6) {
    func_020150a8(arg3, arg4, arg5, M2C_FIELD(arg0, s32 *, 0x3210), M2C_FIELD(arg0, s32 *, 0x3214), 0);
    M2C_FIELD(arg3, s32 *, 4)   = (s32) (arg1 << 8);
    M2C_FIELD(arg3, s32 *, 8)   = (s32) (arg2 << 8);
    M2C_FIELD(arg3, s8 *, 0x10) = 3;
    if (arg6 != 0) {
        func_02029d9c(arg0 + 0x3220, arg3);
    }
    M2C_FIELD(arg0, s32 *, 0x3210) = func_02015054(arg3);
    M2C_FIELD(arg0, s32 *, 0x3214) = (s32) (M2C_FIELD(arg0, s32 *, 0x3214) + 1);
}
