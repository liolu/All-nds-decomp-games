/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02018860();               /* extern */

void func_0207792c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r5;
    s32 var_r4;
    s32 var_r7;
    s32 var_r8;

    var_r8  = arg0;
    var_r7  = arg1;
    temp_r5 = arg2 * 2;
    var_r4  = 0;
    if (arg3 <= 0) {
        return;
    }
    do {
        func_02018860(var_r8, var_r7, temp_r5);
        var_r4 += 1;
        var_r8 += temp_r5;
        var_r7 += 0x40;
    } while (var_r4 < arg3);
}
