/* compiler: 1.2/base */
#include "m2c.h"

void func_02068960(void *arg0) {
    s32 var_r2;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x10) > 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    if ((var_r2 ^ M2C_FIELD(arg0, s32 *, 4)) != 0) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 8);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) - 8);
}
