#include "m2c.h"

M2C_UNK func_02004d8c();    /* extern */
M2C_UNK func_0200f58c();    /* extern */
M2C_UNK func_0201dc18();                            /* extern */

void func_0203625c(void *arg0, s32 arg1, M2C_UNK arg2, s16 arg3, u16 arg4) {
    func_0201dc18();
    M2C_FIELD(arg0, s16 *, 0x12) = arg3;
    M2C_FIELD(arg0, u16 *, 0x14) = arg4;
    func_02004d8c(arg0 + 0x16, 0, 0x10);
    func_0200f58c(arg0 + 0x16, arg2, 0xF);
}
