#include "m2c.h"

void func_ov008_020cf038(void *arg0, void *arg1, u8 arg2) {
    s8 var_r3;

    if (M2C_FIELD(arg1, s32 *, 0xC) != 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x854) = var_r3;
    if (M2C_FIELD(arg1, u8 *, 0x25) != arg2) {
        M2C_FIELD(arg1, u8 *, 0x25) = arg2;
    }
    M2C_FIELD(arg0, void **, 0x34) = arg1;
}
