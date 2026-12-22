/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02009474(void *arg0, s32 arg1, s32 arg2) {
    u32 var_r3;

    if (arg1 == 1) {
        var_r3 = M2C_FIELD(arg0, u32 *, 8);
    } else {
        var_r3 = M2C_FIELD(arg0, u32 *, 4);
    }
    return 0x3FF & (var_r3 >> (arg2 * 0xA));
}
