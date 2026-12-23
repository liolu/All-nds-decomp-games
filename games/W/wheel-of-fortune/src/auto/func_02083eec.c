/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02083f18();            /* extern */
s32 func_0208c570();                             /* extern */

void func_02083eec(void *arg0) {
    u32 var_r4;

    var_r4 = 0;
    do {
        func_02083f18(arg0, var_r4 + func_0208c570(M2C_FIELD(arg0, s32 *, 0x7C)), arg0 + 0x1C + (var_r4 * 0x18));
        var_r4 += 1;
    } while (var_r4 < 4U);
}
