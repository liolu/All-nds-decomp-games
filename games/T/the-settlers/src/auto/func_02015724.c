#include "m2c.h"

s32 func_02015724(void *arg0) {
    s32 var_r2;

    var_r2 = 0;
    if (M2C_FIELD(arg0, u8 *, 0xA4) != 0) {
        var_r2 = M2C_FIELD(arg0, s32 *, 0x84) - M2C_FIELD(arg0, s32 *, 0x80);
    }
    return var_r2;
}
