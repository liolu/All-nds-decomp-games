/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_ov018_02225f90();                   /* extern */

u32 func_ov018_02225f74(u32 arg0) {
    u32 var_r5;

    var_r5 = arg0;
    do {
        func_ov018_02225f90(var_r5);
        var_r5 += 0x18;
    } while (var_r5 < (u32) (arg0 + 0x60));
    return arg0;
}
