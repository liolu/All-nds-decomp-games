#include "m2c.h"

M2C_UNK func_02004d8c();    /* extern */
M2C_UNK func_0200f58c();    /* extern */
M2C_UNK func_02034578(); /* extern */

void func_020352a8(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, u16 arg4, s32 arg5, s32 arg6) {
    func_02034578(arg0, arg1, arg3, arg4, arg5);
    M2C_FIELD(arg0, s32 *, 0x30) = arg6;
    func_02004d8c(arg0 + 0x20, 0, 0x10);
    func_0200f58c(arg0 + 0x20, arg2, 0xF);
}
