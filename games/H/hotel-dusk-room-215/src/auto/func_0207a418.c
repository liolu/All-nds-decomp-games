/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020c3a44();           /* extern */

void func_0207a418(void *arg0) {
    s32 var_r5;
    void *temp_r1;

    var_r5                        = 0;
    M2C_FIELD(arg0, s16 *, 0x5B0) = 0;
    do {
        temp_r1 = arg0 + (var_r5 * 4);
        func_020c3a44(M2C_FIELD(temp_r1, s32 *, 0x56C) + 0x10, M2C_FIELD(temp_r1, s32 *, 0x5A0), 0x20);
        var_r5 += 1;
    } while (var_r5 < 4);
}
