#include "m2c.h"

extern M2C_UNK data_022bd430;

void func_020bd37c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_lr;
    M2C_UNK *var_r4;

    var_r4 = &data_022bd430;
    var_lr = 0;
loop_1:
    if (M2C_FIELD(var_r4, s32 *, 0) == 0) {
        M2C_FIELD(var_r4, s32 *, 0)   = arg0;
        M2C_FIELD(var_r4, s32 *, 4)   = arg1;
        M2C_FIELD(var_r4, s32 *, 8)   = arg2;
        M2C_FIELD(var_r4, s32 *, 0xC) = arg3;
        return;
    }
    var_lr += 1;
    var_r4 = (M2C_UNK *) ((s8 *) var_r4 + 0x10);
    if (var_lr >= 0x200) {
        return;
    }
    goto loop_1;
}
