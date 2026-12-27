/* compiler: 1.2/base */
#include "m2c.h"

void func_02014d54(void *arg0) {
    s32 var_r1;

    if (M2C_FIELD(arg0, s32 *, 0x3C) & 2) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x40) - 3;
    } else {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x40);
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (var_r1 << 8);
}
