/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02078a28(void *arg0) {
    s32 var_r0;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r2;
    s32 var_r3;

    var_r1 = M2C_FIELD(arg0, s32 *, 0x28);
    if (var_r1 < 0) {
        var_r1 = 0 - var_r1;
    }
    var_r2 = M2C_FIELD(arg0, s32 *, 0x24);
    if (var_r2 < 0) {
        var_r2 = 0 - var_r2;
    }
    if (var_r2 <= var_r1) {
        var_r2 = var_r1;
    }
    var_r1_2 = M2C_FIELD(arg0, s32 *, 0x20);
    if (var_r1_2 < 0) {
        var_r1_2 = 0 - var_r1_2;
    }
    var_r3 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (var_r3 < 0) {
        var_r3 = 0 - var_r3;
    }
    if (var_r3 <= var_r1_2) {
        var_r3 = var_r1_2;
    }
    if (var_r3 <= var_r2) {
        var_r3 = var_r2;
    }
    var_r1_3 = M2C_FIELD(arg0, s32 *, 0x18);
    if (var_r1_3 < 0) {
        var_r1_3 = 0 - var_r1_3;
    }
    var_r0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (var_r0 < 0) {
        var_r0 = 0 - var_r0;
    }
    if (var_r0 <= var_r1_3) {
        var_r0 = var_r1_3;
    }
    if (var_r0 <= var_r3) {
        var_r0 = var_r3;
    }
    return var_r0;
}
