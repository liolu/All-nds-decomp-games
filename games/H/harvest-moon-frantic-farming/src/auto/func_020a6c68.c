/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02034a7c();          /* extern */

void func_020a6c68(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_02034a7c(M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x64), M2C_FIELD((arg0 + (var_r5 * 0x10)), s32 *, 0x74) + 1,
                      0xFFFF, 0xFFFF);
        var_r5 += 1;
    } while (var_r5 < 2);
}
