#include "m2c.h"

s32 func_02085dd0(void *arg0) {
    s32 var_r0;

    if ((u32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u8 *, 0xD) >= 2U) {
        var_r0 = 2;
    } else {
        var_r0 = 1;
    }
    return var_r0 << 9;
}
