#include "m2c.h"

s32 func_02016a18(void *arg0) {
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;

    var_r3 = M2C_FIELD(arg0, s32 *, 0);
    var_r2 = M2C_FIELD(arg0, s32 *, 4);
    var_r1 = M2C_FIELD(arg0, s32 *, 8);
    if (var_r3 > 0x1F) {
        var_r3 = 0x1F;
    } else if (var_r3 < 0) {
        var_r3 = 0;
    }
    if (var_r2 > 0x1F) {
        var_r2 = 0x1F;
    } else if (var_r2 < 0) {
        var_r2 = 0;
    }
    if (var_r1 > 0x1F) {
        var_r1 = 0x1F;
    } else if (var_r1 < 0) {
        var_r1 = 0;
    }
    return var_r3 | (var_r2 << 5) | (var_r1 << 0xA);
}
