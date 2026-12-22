/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_0201cfc8(s32 arg0, s32 arg1) {
    u32 var_lr;
    void *temp_r3;

    var_lr = 0;
    do {
        temp_r3 = M2C_FIELD((arg0 + (var_lr * 4)), void **, 0x16D4);
        if ((temp_r3 != NULL) && (arg1 == M2C_FIELD(temp_r3, s32 *, 0x2C))) {
            M2C_FIELD(temp_r3, s32 *, 0x24) = (s32) (M2C_FIELD(temp_r3, s32 *, 0x24) | (1 << arg1));
        }
        var_lr += 1;
    } while (var_lr < 0x10U);
}
