#include "m2c.h"

M2C_UNK func_0200549c(); /* extern */
M2C_UNK func_02005954();                         /* extern */

void func_020058f4(s32 arg0) {
    func_0200549c(arg0, 0, 0x40000, 0x40);
    func_0200549c(arg0 + 8, 0, 0x10000, 0x40);
    func_0200549c(arg0 + 0x10, 0, 0x4000, 0x30);
    func_0200549c(arg0 + 0x18, 0, 0x4000, 0x30);
    func_02005954(arg0);
}
