#include "m2c.h"

M2C_UNK func_02083c54(); /* extern */
extern M2C_UNK data_020fe578;

void func_020afce8(void) {
    s16 var_r7;

    var_r7 = 0;
    do {
        func_02083c54(&data_020fe578, 6, var_r7, 1, 1);
        var_r7 += 1;
    } while ((s32) var_r7 < 6);
}
