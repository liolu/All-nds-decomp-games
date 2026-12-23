/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_ov002_020e0364(void *arg0, s8 arg1) {
    s32 var_r3;
    void *temp_r2;

    var_r3 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x17) <= 0) {
        return;
    }
    do {
        temp_r2 = M2C_FIELD((arg0 + (var_r3 * 4)), void **, 0x38);
        var_r3 += 1;
        M2C_FIELD(temp_r2, s8 *, 0x5C) = arg1;
    } while (var_r3 < (s32) M2C_FIELD(arg0, u8 *, 0x17));
}
