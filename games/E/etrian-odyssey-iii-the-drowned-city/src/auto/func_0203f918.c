/* compiler: dsi/1.1p1 */
#include "m2c.h"

void func_0203f918(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x24);
    if (arg1 != 0) {
        var_r1 = temp_r1 | 0x200;
    } else {
        var_r1 = temp_r1 & ~0x200;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = var_r1;
}
