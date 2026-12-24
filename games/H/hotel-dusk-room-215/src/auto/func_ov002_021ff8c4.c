/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_ov002_021ff8c4(s32 arg0, u32 arg1) {
    s16 var_lr;
    void *temp_r2;

    var_lr = 0;
    do {
        temp_r2 = arg0 + (var_lr << 5);
        if ((arg1 >> var_lr) & 1) {
            M2C_FIELD(temp_r2, s8 *, 0x48C) = 1;
        } else {
            M2C_FIELD(temp_r2, s8 *, 0x48C) = 0;
        }
        var_lr += 1;
    } while ((s32) var_lr < 0x14);
}
