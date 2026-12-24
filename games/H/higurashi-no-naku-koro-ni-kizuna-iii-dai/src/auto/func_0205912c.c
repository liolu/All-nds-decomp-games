#include "m2c.h"

s32 func_0207e5b8();
extern void *data_020ead08;
extern M2C_UNK data_021143e4;

s16 func_0205912c(void) {
    s32 var_r6;
    M2C_UNK *var_r7;

    var_r7 = &data_021143e4;
    var_r6 = 0;
loop_1:
    if ((M2C_FIELD(var_r7, u16 *, 4) & 0x4000) && (func_0207e5b8(var_r7, 0x10, 0x28) & 1)) {
        M2C_FIELD(data_020ead08, s8 *, 0x65) = 1;
        return var_r6;
    }
    var_r6 += 1;
    var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0x40);
    if ((s32) var_r6 >= 1) {
        return -1;
    }
    goto loop_1;
}
