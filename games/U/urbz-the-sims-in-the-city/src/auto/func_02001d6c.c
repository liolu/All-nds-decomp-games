/* compiler: 1.2/b56 */
#include "m2c.h"

void func_02001d6c(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x8C) * 8) >> 0x1F) != 0) {
        var_r1 = 0 - var_r1;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = var_r1;
}
