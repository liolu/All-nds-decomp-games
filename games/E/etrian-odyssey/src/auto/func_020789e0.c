/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02019a50();                            /* extern */
M2C_UNK func_0201dc20(s32);                         /* extern */
extern M2C_UNK data_020f0f9c;

void func_020789e0(void) {
    u32 var_r6;

    var_r6 = 0;
    do {
        func_02019a50();
        func_0201dc20(*((M2C_UNK *) ((s8 *) &data_020f0f9c + (var_r6 * 4))));
        *((M2C_UNK *) ((s8 *) &data_020f0f9c + (var_r6 * 4))) = 0;
        var_r6 += 1;
    } while (var_r6 < 5U);
}
