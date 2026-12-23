/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02012990();                         /* extern */
M2C_UNK func_02012cf4();                    /* extern */
extern M2C_UNK data_0215dc68;

void func_02012968(void) {
    s32 var_r5;

    var_r5 = 0;
    do {
        *((M2C_UNK *) ((s8 *) &data_0215dc68 + (var_r5 * 4))) = -1;
        func_02012cf4(0, var_r5);
        func_02012990(var_r5);
        var_r5 += 1;
    } while (var_r5 < 2);
}
