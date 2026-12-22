/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_020078c0();       /* extern */

void *func_02032548(void *arg0) {
    u32 var_r7;

    var_r7 = arg0 + 0x10;
    do {
        func_020078c0(0, var_r7, 0x20);
        var_r7 += 0x20;
    } while (var_r7 < (u32) (arg0 + 0x210));
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (arg0 + 0x10);
    M2C_FIELD(arg0, s32 *, 0)   = 0;
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    return arg0;
}
