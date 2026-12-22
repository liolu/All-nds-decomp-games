/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200289c(); /* extern */
s32 func_02008ac0();                             /* extern */
extern M2C_UNK data_020c88a4;

void func_020085d4(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if (arg0 & 0x10) {
        if (arg0 & 4) {
            func_0200289c(&data_020c88a4, arg1 + func_02008ac0(arg0 & ~0x28), 0, arg2, 0x20);
        }
        if (arg0 & 8) {
            func_0200289c(&data_020c88a4, arg1 + func_02008ac0(arg0 & ~0x24), 0, arg2, 0x20);
        }
    }
    if (arg0 & 0x20) {
        if (arg0 & 4) {
            func_0200289c(&data_020c88a4, arg1 + func_02008ac0(arg0 & ~0x18), 0, arg2, 0x20);
        }
        if (arg0 & 8) {
            func_0200289c(&data_020c88a4, arg1 + func_02008ac0(arg0 & ~0x14), 0, arg2, 0x20);
        }
    }
}
