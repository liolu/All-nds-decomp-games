#include "m2c.h"

extern M2C_UNK data_020d9384;

s32 func_0209c848(void) {
    M2C_UNK *var_r1;
    s32 var_r2;

    var_r1 = &data_020d9384;
    var_r2 = 0;
loop_1:
    if ((u32) M2C_FIELD(var_r1, u8 *, 6) < 0x1AU) {
        return 1;
    }
    var_r2 += 1;
    var_r1 = (M2C_UNK *) ((s8 *) var_r1 + 1);
    if (var_r2 >= 3) {
        return 0;
    }
    goto loop_1;
}
