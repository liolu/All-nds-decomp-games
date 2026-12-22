/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02032d3c();                    /* extern */
M2C_UNK func_02032db8();                            /* extern */

void func_02032de0(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        if (func_02032d3c(arg0, var_r4) != 0) {
            func_02032db8();
        }
        var_r4 += 1;
    } while (var_r4 < 0x50);
}
