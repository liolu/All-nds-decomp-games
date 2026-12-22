#include "m2c.h"

M2C_UNK func_02004d8c();       /* extern */
M2C_UNK func_02080a00();                /* extern */

void func_020765e0(s32 arg0) {
    func_02080a00(arg0, 0xF);
    func_02004d8c(arg0 + 6, 0, 0x14);
}
