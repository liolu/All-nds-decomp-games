/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0201d4d0(void *arg0, void *arg1, s32 arg2) {
    s32 var_r3;

    var_r3 = 1;
    if ((arg2 & 8) && (M2C_FIELD(arg0, s16 *, 0) != M2C_FIELD(arg1, s16 *, 0))) {
        var_r3 = 0;
    }
    if ((arg2 & 4) && (M2C_FIELD(arg0, s8 *, 2) != M2C_FIELD(arg1, s8 *, 2))) {
        var_r3 = 0;
    }
    if ((arg2 & 2) && (M2C_FIELD(arg0, s8 *, 3) != M2C_FIELD(arg1, s8 *, 3))) {
        var_r3 = 0;
    }
    if ((arg2 & 1) && (M2C_FIELD(arg0, s8 *, 4) != M2C_FIELD(arg1, s8 *, 4))) {
        var_r3 = 0;
    }
    if ((arg2 & 0x10) && (M2C_FIELD(arg0, s8 *, 5) != M2C_FIELD(arg1, s8 *, 5))) {
        var_r3 = 0;
    }
    return var_r3;
}
