/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02002b00(); /* extern */
s32 func_02008ac0();                             /* extern */
extern M2C_UNK data_020c88a4;

void func_020086d8(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    if (arg3 == 0) {
        return;
    }
    if (arg0 & 0x10) {
        if (arg0 & 4) {
            func_02002b00(&data_020c88a4, arg1, arg2 + func_02008ac0(arg0 & ~0x28), arg3, 1);
        }
        if (arg0 & 8) {
            func_02002b00(&data_020c88a4, arg1, arg2 + func_02008ac0(arg0 & ~0x24), arg3, 1);
        }
    }
    if (!(arg0 & 0x20)) {
        return;
    }
    if (arg0 & 4) {
        func_02002b00(&data_020c88a4, arg1, arg2 + func_02008ac0(arg0 & ~0x18), arg3, 1);
    }
    if (!(arg0 & 8)) {
        return;
    }
    func_02002b00(&data_020c88a4, arg1, arg2 + func_02008ac0(arg0 & ~0x14), arg3, 1);
}
