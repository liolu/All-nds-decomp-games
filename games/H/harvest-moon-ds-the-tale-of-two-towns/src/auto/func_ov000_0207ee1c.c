/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025cdc();               /* extern */
extern s32 data_ov000_0208ed10;

void func_ov000_0207ee1c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;
    s32 var_r5;
    s32 var_r8;

    var_r8 = arg0;
    var_r4 = data_ov000_0208ed10 + 4 + (arg1 * 2);
    var_r5 = 0;
    if (arg3 <= 0) {
        return;
    }
    do {
        func_02025cdc(var_r8, var_r4, arg2 * 2);
        var_r5 += 1;
        var_r8 += 0x40;
        var_r4 += 0x40;
    } while (var_r5 < arg3);
}
