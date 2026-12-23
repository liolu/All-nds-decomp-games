/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02010a34();                         /* extern */
M2C_UNK func_02010d98();                    /* extern */
extern M2C_UNK data_020ec358;

void func_02010a0c(void) {
    s32 var_r5;

    var_r5 = 0;
    do {
        *((M2C_UNK *) ((s8 *) &data_020ec358 + (var_r5 * 4))) = -1;
        func_02010d98(0, var_r5);
        func_02010a34(var_r5);
        var_r5 += 1;
    } while (var_r5 < 2);
}
