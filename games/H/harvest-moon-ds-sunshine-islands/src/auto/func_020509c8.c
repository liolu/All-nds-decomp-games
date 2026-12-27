/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0204f14c();                     /* extern */

void func_020509c8(void *arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    do {
        func_0204f14c(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x14), (s8) (8 - var_r5));
        var_r4 += 1;
        var_r5 += 2;
    } while (var_r4 < 4);
    func_0204f14c(M2C_FIELD(arg0, s32 *, 0x24), 0);
    M2C_FIELD(arg0, s32 *, 4) = 4;
}
