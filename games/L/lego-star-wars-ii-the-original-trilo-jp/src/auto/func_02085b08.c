/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02085cf0();                /* extern */
extern u8 data_020ef1b8;

void func_02085b08(M2C_UNK arg0) {
    s32 var_r4;
    u8 *var_r5;

    var_r5 = &data_020ef1b8;
    var_r4 = 0;
    do {
        if (*var_r5 != 6) {
            func_02085cf0(arg0, var_r4);
        }
        var_r4 += 1;
        var_r5 += 0x14;
    } while (var_r4 < 0x65);
}
