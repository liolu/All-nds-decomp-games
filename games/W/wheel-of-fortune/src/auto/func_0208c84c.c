/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0208c570();                             /* extern */
M2C_UNK func_0208c878();            /* extern */

void func_0208c84c(void *arg0) {
    u32 var_r4;

    var_r4 = 0;
    do {
        func_0208c878(arg0, var_r4 + func_0208c570(M2C_FIELD(arg0, s32 *, 0x14)), arg0 + 0x18 + (var_r4 * 0x18));
        var_r4 += 1;
    } while (var_r4 < 4U);
}
