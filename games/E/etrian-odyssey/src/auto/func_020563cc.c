#include "m2c.h"

s32 func_0201f71c(M2C_UNK, M2C_UNK);                /* extern */
s32 func_0201fbf4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */

s32 func_020563cc(s32 *arg0) {
    s32 var_r4;

    var_r4 = 1;
    if (func_0201fbf4(0xEC, 0xB0, 0x14, 0x14, 1, 0) == 1) {
        *arg0 = 1;
    } else if ((func_0201f71c(0, 0x400) == 1) || (func_0201fbf4(0xDE, 0x24, 0x22, 0x17, 1, 0) == 1)) {
        *arg0 = 5;
    } else if (func_0201fbf4(0xC, 0xC, 0xD2, 0xB4, 1, 0) == 1) {
        *arg0 = 6;
    } else if ((func_0201f71c(0, 0x200) == 1) || (func_0201fbf4(0xDE, 0x3B, 0x22, 0x10, 1, 0) == 1)) {
        *arg0 = 4;
    } else if ((func_0201f71c(0, 0x100) == 1) || (func_0201fbf4(0xDE, 0x4B, 0x22, 0x10, 1, 0) == 1)) {
        *arg0 = 3;
    } else {
        var_r4 = 0;
        *arg0  = 0;
    }
    return var_r4;
}
