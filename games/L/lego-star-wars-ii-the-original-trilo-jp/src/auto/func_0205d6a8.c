/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0205d9bc();               /* extern */
s32 func_020ce188();                         /* extern */
s32 func_020ce19c();                         /* extern */
extern M2C_UNK data_020ede9c;

void func_0205d6a8(void) {
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r1;
    s32 var_r6;
    u32 var_r7;

    var_r6  = (func_020ce19c(0) + 3) & ~3;
    temp_r5 = func_020ce188(0);
    var_r1  = var_r6;
    var_r7  = 0;
    do {
        var_r6 += *((M2C_UNK *) ((s8 *) &data_020ede9c + (var_r7 * 4))) & ~3;
        func_0205d9bc(var_r7, var_r1, var_r6);
        var_r7 += 1;
        var_r1 = var_r6;
    } while (var_r7 < 3U);
    func_0205d9bc(3U, var_r1, (temp_r5 & ~3) - 4);
    temp_r4 = func_020ce19c(4);
    func_0205d9bc(4U, (temp_r4 + 3) & ~3, func_020ce188(4) & ~3);
}
