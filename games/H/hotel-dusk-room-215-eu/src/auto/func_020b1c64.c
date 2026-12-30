#include "m2c.h"

M2C_UNK func_02085468(); /* extern */
extern M2C_UNK data_02101a58;

void func_020b1c64(void) {
    s16 var_r7;

    var_r7 = 0;
    do {
        func_02085468(&data_02101a58, 6, var_r7, 1, 1);
        var_r7 += 1;
    } while ((s32) var_r7 < 6);
}
