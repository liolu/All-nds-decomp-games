#include "m2c.h"

s32 func_0202cfe4(void *, s32, s32);                /* extern */

s32 func_0202d030(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 < 0) {
        var_r1 = func_0202cfe4(arg0, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8));
    }
    if (M2C_FIELD((arg0 + var_r1), u8 *, 0x6A0) == 0) {
        return 0;
    }
    return 1;
}
