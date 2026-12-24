/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();                 /* extern */

void func_020f49c8(void *arg0) {
    s32 var_r4;
    void *var_r5;

    var_r4 = 0;
    var_r5 = arg0;
    do {
        func_01ff80c4(var_r5, 0);
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 4);
    M2C_FIELD(arg0, u8 *, 0x10) = (u8) (M2C_FIELD(arg0, u8 *, 0x10) & ~0xF);
    M2C_FIELD(arg0, u8 *, 0x10) = (u8) (M2C_FIELD(arg0, u8 *, 0x10) & ~0xF0);
    M2C_FIELD(arg0, u8 *, 0x11) = (u8) (M2C_FIELD(arg0, u8 *, 0x11) & ~0xF);
}
