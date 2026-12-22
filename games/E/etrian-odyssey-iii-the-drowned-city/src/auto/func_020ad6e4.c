/* compiler: dsi/1.1p1 */
#include "m2c.h"

void func_020ad6e4(void *arg0) {
    s16 var_r1;
    s16 var_r1_2;
    s16 var_r1_3;
    s16 var_r2;
    s16 var_r2_2;
    s32 var_r2_3;
    s32 var_r3;

    var_r1 = M2C_FIELD(arg0, s16 *, 8);
    if ((s32) var_r1 <= 0) {
        var_r1 = 0;
    } else if ((s32) var_r1 >= 0x63) {
        var_r1 = 0x63;
    }
    var_r2                    = M2C_FIELD(arg0, s16 *, 0x10);
    M2C_FIELD(arg0, s16 *, 8) = var_r1;
    if ((s32) var_r2 <= 0) {
        var_r2 = 0;
    } else if ((s32) var_r2 >= 0x63) {
        var_r2 = 0x63;
    }
    var_r1_2                     = M2C_FIELD(arg0, s16 *, 0xA);
    M2C_FIELD(arg0, s16 *, 0x10) = var_r2;
    if ((s32) var_r1_2 <= 0) {
        var_r1_2 = 0;
    } else if ((s32) var_r1_2 >= 0x63) {
        var_r1_2 = 0x63;
    }
    var_r2_2                    = M2C_FIELD(arg0, s16 *, 0xE);
    M2C_FIELD(arg0, s16 *, 0xA) = var_r1_2;
    if ((s32) var_r2_2 <= 0) {
        var_r2_2 = 0;
    } else if ((s32) var_r2_2 >= 0x63) {
        var_r2_2 = 0x63;
    }
    var_r1_3                    = M2C_FIELD(arg0, s16 *, 0xC);
    M2C_FIELD(arg0, s16 *, 0xE) = var_r2_2;
    if ((s32) var_r1_3 <= 0) {
        var_r1_3 = 0;
    } else if ((s32) var_r1_3 >= 0x63) {
        var_r1_3 = 0x63;
    }
    var_r2_3                    = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, s16 *, 0xC) = var_r1_3;
    if (var_r2_3 <= 0) {
        var_r2_3 = 0;
    } else if (var_r2_3 >= 0x3E7) {
        var_r2_3 = 0x3E7;
    }
    var_r3                    = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0) = var_r2_3;
    if (var_r3 <= 0) {
        var_r3 = 0;
    } else if (var_r3 >= 0x3E7) {
        var_r3 = 0x3E7;
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r3;
}
