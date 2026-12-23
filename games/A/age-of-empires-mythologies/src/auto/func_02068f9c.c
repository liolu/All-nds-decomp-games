/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020cc7f8();                        /* extern */
s8 func_020cc8a8();                              /* extern */
M2C_UNK func_020cc8bc();                 /* extern */

void func_02068f9c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8)   = func_020cc7f8(arg1, 3);
    M2C_FIELD(arg0, s32 *, 0xC) = func_020cc7f8(arg1, 3);
    func_020cc8bc(arg1, arg0 + 0x10);
    func_020cc8bc(arg1, arg0 + 0x18);
    M2C_FIELD(arg0, s8 *, 0x20)  = func_020cc8a8(arg1);
    M2C_FIELD(arg0, s8 *, 0x21)  = func_020cc8a8(arg1);
    M2C_FIELD(arg0, s32 *, 0x2C) = func_020cc7f8(arg1, 3);
    M2C_FIELD(arg0, s32 *, 0x30) = func_020cc7f8(arg1, 3);
}
