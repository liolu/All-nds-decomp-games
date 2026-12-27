#include "m2c.h"

s32 func_020813ac(); /* extern */
s32 func_0208142c();       /* extern */

s32 func_0208394c(M2C_UNK arg0, s32 *arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    *arg1  = 0;
    if (func_020813ac(arg0, 0x2A, 0xC, 1) != 0) {
        var_r4 = 3;
        var_r5 = func_0208142c(arg0, 0x2A, 0xC);
    } else if (func_020813ac(arg0, 0x2A, 0xD, 1) != 0) {
        var_r4 = 6;
        var_r5 = func_0208142c(arg0, 0x2A, 0xD);
        *arg1  = 1;
    } else if (func_020813ac(arg0, 0x2A, 0xE, 1) != 0) {
        var_r4 = 9;
        var_r5 = func_0208142c(arg0, 0x2A, 0xE);
        *arg1  = 2;
    }
    return var_r4 * var_r5;
}
