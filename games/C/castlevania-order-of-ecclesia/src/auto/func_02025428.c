#include "m2c.h"

M2C_UNK func_02006f8c();                /* extern */
M2C_UNK func_02008cd4();           /* extern */

void func_02025428(s32 arg0, s32 arg1) {
    func_02006f8c(arg1 + 0x30, 0xC);
    func_02008cd4(arg1 + 0x30, arg0 + 0x78, 0xC);
    func_02006f8c(arg1 + 0x60, 6);
    func_02008cd4(arg1 + 0x60, arg0 + 0x84, 6);
    func_02006f8c(arg1 + 0x54, 0xC);
    func_02008cd4(arg1 + 0x54, arg0 + 0x6C, 0xC);
}
