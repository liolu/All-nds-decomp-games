/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0203121c(); /* extern */

void func_02031060(M2C_UNK arg0) {
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;
    s32 var_r9;

    var_r7 = 0;
    var_r8 = 0;
    do {
        var_r6 = 0;
        var_r9 = 0;
    loop_2:
        func_0203121c(arg0, var_r6, var_r7, 0, 3, 0, 0, 0xC0000000, 0, var_r9 + (var_r8 << 5), 0xF, 0, 2, 1);
        var_r6 += 0x40;
        var_r9 += 8;
        if (var_r6 < 0x100) {
            goto loop_2;
        }
        var_r7 += 0x40;
        var_r8 += 8;
    } while (var_r7 < 0xC0);
}
