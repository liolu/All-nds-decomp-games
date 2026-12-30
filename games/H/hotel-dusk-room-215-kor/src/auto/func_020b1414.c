#include "m2c.h"

M2C_UNK func_02084974(); /* extern */
extern M2C_UNK data_020fe9bc;

void func_020b1414(void) {
    s16 var_r7;

    var_r7 = 0;
    do {
        func_02084974(&data_020fe9bc, 6, var_r7, 1, 1);
        var_r7 += 1;
    } while ((s32) var_r7 < 6);
}
