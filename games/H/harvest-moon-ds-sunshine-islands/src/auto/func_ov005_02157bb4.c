#include "m2c.h"

M2C_UNK func_ov005_02156700();                   /* extern */

void func_ov005_02157bb4(void *arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    do {
        func_ov005_02156700(M2C_FIELD(arg0, s32 *, 0xC) + var_r5);
        var_r4 += 1;
        var_r5 += 0x2C;
    } while (var_r4 < 2);
}
