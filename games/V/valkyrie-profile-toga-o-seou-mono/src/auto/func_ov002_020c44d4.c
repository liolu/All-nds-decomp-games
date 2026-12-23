#include "m2c.h"

u8 func_ov002_020c44d4(void *arg0, s32 arg1) {
    s32 temp_r2;
    u8 var_r3;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0xA8);
    var_r3  = 1;
    if ((temp_r2 != 2) && (temp_r2 != 4)) {

    } else {
        var_r3 = M2C_FIELD((arg0 + (arg1 << 7)), u8 *, 0x567);
    }
    return var_r3;
}
