/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200d78c(); /* extern */
M2C_UNK func_0200d814();                         /* extern */

void func_0200f6b4(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, s16 arg4) {
    func_0200d814(arg0 + 0x24);
    func_0200d78c(arg0 + 0x24, 0, -1, arg1, arg2, 0, 1);
    func_0200d78c(arg0 + 0x24, 1, -1, arg1, arg2, 2, 3);
    func_0200d78c(arg0 + 0x24, 7, -1, arg3, (s32) arg4, 0, 2);
    func_0200d78c(arg0 + 0x24, 8, -1, arg3, 0x3E8, 0, 2);
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) ((M2C_FIELD(arg0, u8 *, 0x2C) & ~1) | 1);
}
