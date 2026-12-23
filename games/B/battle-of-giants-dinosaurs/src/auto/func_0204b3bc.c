/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020cbce0;

s32 func_0204b3bc(void) {
    s32 var_r0;
    s32 var_r1;
    s32 var_r5;

    var_r0 = 0;
    var_r1 = 0;
    var_r5 = 0;
    if ((M2C_FIELD(M2C_FIELD(&data_020cbce0, void **, 8), u16 *, 0x528) == 1) &&
        (M2C_FIELD(M2C_FIELD(&data_020cbce0, void **, 8), u8 *, 0x50C) == 0)) {
        var_r5 = 1;
    }
    if ((var_r5 != 0) && (M2C_FIELD(M2C_FIELD(&data_020cbce0, void **, 8), u16 *, 0x526) == 0)) {
        var_r1 = 1;
    }
    if ((var_r1 != 0) && (M2C_FIELD(M2C_FIELD(&data_020cbce0, void **, 8), u16 *, 0x52A) != 0)) {
        var_r0 = 1;
    }
    return var_r0;
}
