#include "m2c.h"

void func_ov008_020d09c0(void *arg0) {
    s32 var_r1;

    if (M2C_FIELD(arg0, u8 *, 0x31) == 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x24) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x18) == 6) {
        var_r1 = 6;
    } else {
        var_r1 = 4;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = var_r1;
    M2C_FIELD(arg0, s8 *, 0x30)  = 0;
}
