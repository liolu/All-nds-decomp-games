#include "m2c.h"

void func_ov008_020cf600(s32 arg0, s32 arg1) {
    u8 var_lr;
    void *temp_r2;

    var_lr = 0;
    do {
        temp_r2 = M2C_FIELD((arg0 + (var_lr * 4)), void **, 0x24);
        if (temp_r2 != NULL) {
            if (arg1 != 0) {
                M2C_FIELD(temp_r2, s16 *, 0x1C) = 0;
            } else {
                M2C_FIELD(temp_r2, s16 *, 0x1C) = 1;
            }
        }
        var_lr += 1;
    } while ((u32) var_lr < 4U);
}
