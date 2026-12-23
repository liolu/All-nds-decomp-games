/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02086308();            /* extern */
s32 func_0208c570();                             /* extern */

void func_020862e0(void *arg0) {
    u32 var_r4;

    var_r4 = 0;
    do {
        func_02086308(arg0, var_r4 + func_0208c570(M2C_FIELD(arg0, s32 *, 0xC)), arg0 + 0x10 + (var_r4 * 0x10));
        var_r4 += 1;
    } while (var_r4 < 4U);
}
