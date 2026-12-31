#include "m2c.h"

s32 func_0200e9a4();
s32 func_0200e9b8();
extern M2C_UNK *data_020a62a0;

s32 func_02010358(void) {
    M2C_UNK *var_r1;
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_0200e9a4();
    var_r4 = 0;
    var_r1 = data_020a62a0;
    if (var_r1 != 0) {
        do {
            var_r1 = *var_r1;
            var_r4 += 1;
        } while (var_r1 != 0);
    }
    func_0200e9b8(temp_r0);
    return var_r4;
}
