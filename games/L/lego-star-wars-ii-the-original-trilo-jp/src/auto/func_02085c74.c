/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_02085e98();                 /* extern */
extern M2C_UNK data_020f70e0;

void func_02085c74(M2C_UNK arg0) {
    u8 var_r6;

    var_r6 = 0;
    do {
        if (M2C_FIELD(((var_r6 * 0x24) + (s32) &data_020f70e0), u16 *, 0x20) == 0) {
            func_02085e98(arg0, var_r6);
        }
        var_r6 += 1;
    } while ((u32) var_r6 < 0x28U);
}
