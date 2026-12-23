/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02018e4c();                                /* extern */
M2C_UNK func_0201bfa4();               /* extern */
M2C_UNK func_02046a4c();             /* extern */

void func_0201d5d8(void *arg0, u16 *arg1, s32 arg2) {
    func_02046a4c(arg1, arg0 + 0x44, 8);
    M2C_FIELD(arg0, s32 *, 0x258) = (s32) (u16) M2C_FIELD(arg0, s32 *, 0x258);
    M2C_FIELD(arg0, s32 *, 0x25C) = (s32) (u16) M2C_FIELD(arg0, s32 *, 0x25C);
    if (arg2 == 0) {
        func_0201bfa4(func_02018e4c() + 0xF54, *arg1, 1);
    }
}
