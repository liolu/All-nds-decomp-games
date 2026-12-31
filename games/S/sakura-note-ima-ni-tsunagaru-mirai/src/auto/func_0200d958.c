#include "m2c.h"

s32 func_0200e9a4();
s32 func_0200e9b8();
extern M2C_UNK data_020a5ed0;

s32 func_0200d958(void) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_0200e9a4();
    var_r4 = 0;
    if (M2C_FIELD(&data_020a5ed0, s32 *, 4) != 0) {
        var_r4 = M2C_FIELD(&data_020a5ed0, s32 *, 4);
        M2C_FIELD(&data_020a5ed0, s32 *, 4) = (s32) (M2C_FIELD(&data_020a5ed0, s32 *, 4) - 1);
    }
    func_0200e9b8(temp_r0);
    return var_r4;
}
