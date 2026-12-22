/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020b92a4();                /* extern */
extern s32 data_02135e64;

void func_020b92b8(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_020b92a4(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 5);
    data_02135e64 = 0;
}
