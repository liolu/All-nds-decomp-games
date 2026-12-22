/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020026b8();       /* extern */

void func_02002730(u32 arg0, M2C_UNK arg1) {
    M2C_UNK var_r1;

    if (arg0 > 0x200U) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_020026b8(arg0, var_r1, arg1);
}
