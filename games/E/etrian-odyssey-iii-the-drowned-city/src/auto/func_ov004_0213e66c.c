/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02031788();                /* extern */
s32 func_ov004_0213e5e4(); /* extern */

void func_ov004_0213e66c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 var_r6;
    s32 var_r7;

    var_r6 = 0;
    do {
        var_r7 = 0;
    loop_2:
        func_02031788(0x16, func_ov004_0213e5e4(arg0, arg1, var_r6, var_r7));
        var_r7 += 1;
        if (var_r7 < 2) {
            goto loop_2;
        }
        var_r6 += 1;
    } while (var_r6 < 3);
}
