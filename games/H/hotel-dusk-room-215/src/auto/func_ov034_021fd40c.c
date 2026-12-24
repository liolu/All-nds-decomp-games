#include "m2c.h"

M2C_UNK func_02083420(void *, s32, s16);     /* extern */
M2C_UNK func_02083c54(); /* extern */
extern M2C_UNK data_020fe578;

void func_ov034_021fd40c(void) {
    s32 var_r8;

    var_r8 = 0;
    do {
        func_02083c54(&data_020fe578, 6, (s16) var_r8, 1, 1);
        func_02083420(&data_020fe578, 6, var_r8);
        var_r8 += 1;
    } while ((s32) var_r8 < 0x2A);
}
