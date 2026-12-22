/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02080c04();           /* extern */
s32 func_02080e64();           /* extern */

void func_020267b4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 *arg3, s32 *arg4, s32 arg5) {
    s32 temp_r1;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r2;

    *arg3   = func_02080e64(arg1, arg2, arg5);
    *arg4   = func_02080c04(arg1, arg2, arg5);
    temp_r1 = *arg4;
    if (temp_r1 >= 0) {
        var_r2 = temp_r1;
    } else {
        var_r2 = 0 - temp_r1;
    }
    if (var_r2 > 0x1921) {
        if (temp_r1 > 0) {
            *arg4 = 0x3243 - temp_r1;
        } else {
            *arg4 = 0xFFFFCDBD - temp_r1;
        }
    }
    var_r1 = *arg3;
    if (var_r1 < 0) {
        var_r1 += 0x6487;
    } else if (var_r1 >= 0x6487) {
        var_r1 += 0xFFFF9B79;
    }
    *arg3    = var_r1;
    var_r1_2 = *arg4;
    if (var_r1_2 < 0) {
        var_r1_2 += 0x6487;
    } else if (var_r1_2 >= 0x6487) {
        var_r1_2 += 0xFFFF9B79;
    }
    *arg4 = var_r1_2;
}
