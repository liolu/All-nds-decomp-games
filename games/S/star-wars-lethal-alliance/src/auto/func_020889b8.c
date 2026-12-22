/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0207ab28();                            /* extern */

void func_020889b8(void *arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 < 0) {
        var_r4 = 0;
    }
    if ((u32) var_r4 > (u32) M2C_FIELD(arg0, u32 *, 0x44)) {
        func_0207ab28();
    }
    if (var_r4 != M2C_FIELD(arg0, s32 *, 0x40)) {
        M2C_FIELD(arg0, s8 *, 0x3C)  = 1;
        M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(arg0, s32 *, 0x40);
        M2C_FIELD(arg0, s32 *, 0x40) = var_r4;
    }
}
