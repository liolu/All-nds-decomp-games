/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0204d5ac();                        /* extern */

s32 func_0208da80(void *arg0) {
    s32 var_r4;

    if (func_0204d5ac(M2C_FIELD(arg0, s32 *, 0x40) + 0x30, 4) != 0) {
        return 2;
    }
    if (func_0204d5ac(M2C_FIELD(arg0, s32 *, 0x40) + 0x30, 5) != 0) {
        return 3;
    }
    if (func_0204d5ac(M2C_FIELD(arg0, s32 *, 0x40) + 0x30, 6) != 0) {
        return 4;
    }
    var_r4 = 7;
    if (func_0204d5ac(M2C_FIELD(arg0, s32 *, 0x40) + 0x30, 7) != 0) {
        return 5;
    }
    if (func_0204d5ac(M2C_FIELD(arg0, s32 *, 0x40) + 0x30, 3) != 0) {
        return 6;
    }
    if ((func_0204d5ac(M2C_FIELD(arg0, s32 *, 0x40) + 0x30, 1) != 0) ||
        (func_0204d5ac(M2C_FIELD(arg0, s32 *, 0x40) + 0x30, 2) != 0) ||
        (func_0204d5ac(M2C_FIELD(arg0, s32 *, 0x40) + 0x30, 9) != 0)) {
        return 1;
    }
    if (func_0204d5ac(M2C_FIELD(arg0, s32 *, 0x40) + 0x30, 8) == 0) {
        var_r4 = 0;
    }
    return var_r4;
}
