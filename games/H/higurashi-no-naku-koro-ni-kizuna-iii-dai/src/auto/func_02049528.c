#include "m2c.h"

s32 func_020493d4();
s32 func_020490f0();
s32 func_02049274();
s32 func_02049400();
extern M2C_UNK data_020e9190;
extern M2C_UNK data_020e919c;

s32 func_02049528(s32 arg0, void *arg1, s32 arg2) {
    M2C_UNK sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 var_r8;

    sp0     = arg1;
    temp_r0 = func_020493d4(arg0);
    var_r8  = 0;
    if (temp_r0 > 0) {
        do {
            temp_r5   = func_020490f0(*(M2C_UNK *) arg0, var_r8, &data_020e9190);
            temp_r0_2 = func_020490f0(*(M2C_UNK *) arg0, var_r8, &data_020e919c);
            if (func_02049274(arg2, temp_r0_2, temp_r5) == 0) {
                M2C_FIELD(sp0, s32 *, 4) = temp_r5;
                M2C_FIELD(sp0, s32 *, 0) = temp_r0_2;
                func_02049400(arg0, sp0, var_r8);
                return 1;
            }
            var_r8 += 1;
        } while (var_r8 < temp_r0);
    }
    return 0;
}
