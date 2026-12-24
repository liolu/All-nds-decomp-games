#include "m2c.h"

s32 func_0208c13c(s32);                             /* extern */

s32 func_0208d150(void *arg0, s32 arg1) {
    s32 var_r2;

    if ((arg1 < 0) || (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0xC))) {
        var_r2 = 0;
    } else if (M2C_FIELD(((arg1 * 0x2C) + M2C_FIELD(arg0, s32 *, 0)), s32 *, 0x24) != 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    if (var_r2 == 0) {
        return 0;
    }
    return func_0208c13c((arg1 * 0x2C) + M2C_FIELD(arg0, s32 *, 0));
}
