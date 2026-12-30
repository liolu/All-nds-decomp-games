#include "m2c.h"

M2C_UNK func_02084c34(void *, s32, s16);     /* extern */
M2C_UNK func_02085468(); /* extern */
extern M2C_UNK data_02101a58;

void func_ov034_02200944(void) {
    s32 var_r8;

    var_r8 = 0;
    do {
        func_02085468(&data_02101a58, 6, (s16) var_r8, 1, 1);
        func_02084c34(&data_02101a58, 6, var_r8);
        var_r8 += 1;
    } while ((s32) var_r8 < 0x2A);
}
