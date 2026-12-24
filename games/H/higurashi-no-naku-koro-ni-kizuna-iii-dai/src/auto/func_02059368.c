#include "m2c.h"

s32 func_0207e5b8();
extern void *data_020ead08;
extern M2C_UNK data_02113f64;

s16 func_02059368(void) {
    s32 var_r5;
    M2C_UNK *var_r6;

    var_r6 = &data_02113f64;
    var_r5 = 0;
loop_1:
    if ((M2C_FIELD(var_r6, u16 *, 4) & 0x4000) && (func_0207e5b8(var_r6, 0x10, 0x10) & 1)) {
        M2C_FIELD(data_020ead08, s8 *, 0x65) = 1;
        return var_r5;
    }
    var_r5 += 1;
    var_r6 = (M2C_UNK *) ((s8 *) var_r6 + 0x40);
    if ((s32) var_r5 >= 6) {
        return -1;
    }
    goto loop_1;
}
