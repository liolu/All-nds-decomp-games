/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020b8c0c();                        /* extern */
M2C_UNK func_020b9b1c();                     /* extern */
M2C_UNK func_020dd8e8(); /* extern */

void func_020dbb54(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r1;
    s32 temp_r9;
    s32 var_r0;
    s32 var_r4;
    s32 var_r5;
    s32 var_r7;

    var_r7  = arg2;
    temp_r1 = (s32) (arg3 * arg1) >> 0xC;
    if (temp_r1 == 0) {
        var_r4 = var_r7;
    } else {
        var_r4 = func_020b8c0c(var_r7, temp_r1);
    }
    if (arg1 != 0) {
        var_r7 = func_020b8c0c(var_r7, arg1);
    }
    temp_r9 = arg5 - arg4;
    if (temp_r9 == 0) {
        var_r5 = arg5 + arg4;
    } else {
        var_r5 = func_020b8c0c(arg5 + arg4, temp_r9);
    }
    if (temp_r9 == 0) {
        var_r0 = (s32) (arg5 * arg4) >> 0xB;
    } else {
        var_r0 = func_020b8c0c((s32) (arg5 * arg4) >> 0xB, temp_r9);
    }
    *(s32 *) 0x04000440 = 0;
    func_020dd8e8(arg0, var_r4, 0, 0, 0, 0, var_r7, 0, 0, 0, 0, var_r5, 0 - var_r0, 0, 0, 0x1000, 0);
    func_020b9b1c(arg0);
    *(M2C_UNK *) 0x04000440 = 2;
}
