#include "m2c.h"

M2C_UNK func_02005548(); /* extern */
M2C_UNK func_02005a00();                         /* extern */

void func_020059a0(s32 arg0) {
    func_02005548(arg0, 0, 0x40000, 0x40);
    func_02005548(arg0 + 8, 0, 0x10000, 0x40);
    func_02005548(arg0 + 0x10, 0, 0x4000, 0x30);
    func_02005548(arg0 + 0x18, 0, 0x4000, 0x30);
    func_02005a00(arg0);
}
