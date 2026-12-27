#include "m2c.h"

s32 func_0202b208(); /* extern */
M2C_UNK func_0204453c(); /* extern */

void func_0207a428(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    M2C_FIELD(arg0, s8 *, 0x1C)  = (s8) arg4;
    M2C_FIELD(arg0, s32 *, 0x18) =
        func_0202b208(arg2, 7, 5, 8, 6, arg5 + 8, arg6 + 0x11, 4, (s32) M2C_FIELD(arg0, u8 *, 0x21));
    func_0204453c(arg3, arg0, arg5, arg6, 0x10, 0x10, 1);
}
