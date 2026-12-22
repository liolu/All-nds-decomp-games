#include "m2c.h"

M2C_UNK func_020052d4();                            /* extern */
M2C_UNK func_02005330();           /* extern */
M2C_UNK func_02005470();                            /* extern */
M2C_UNK func_02006f8c();                /* extern */

void func_0202ee8c(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if (arg0 == 0) {
        return;
    }
    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 0x40) {
        return;
    }
    func_02006f8c(arg0, arg2);
    func_020052d4();
    func_02005330(arg0, arg1 << 0xD, arg2);
    func_02005470();
}
