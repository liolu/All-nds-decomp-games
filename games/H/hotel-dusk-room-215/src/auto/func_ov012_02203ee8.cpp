#include "m2c.h"
extern "C" {
s32 func_ov012_02203ee8(s32 arg0, s32 arg1, s8 *arg2) {
    s8 *var_r2;
    s32 var_r3;
    s32 var_r0;
    s32 temp_r1;
    s32 temp_ip;

    var_r2  = (s8 *) (arg2);
    var_r3  = (s32) ((arg1 * 0x3C) + arg0);
    temp_ip = (s32) ((arg1 * 0x34) + arg0);
    var_r0  = (s32) (0);
    temp_r1 = (s32) (var_r3);
    do {
        if (var_r0 < 5) {
            M2C_FIELD(var_r2, s32 *, 0) = (s32) ((s32) (M2C_FIELD(temp_ip, s32 *, 0xE9C) + M2C_FIELD(var_r3, s32 *, 0xD04)));
            M2C_FIELD(var_r2, s32 *, 4) = (s32) ((s32) (M2C_FIELD(temp_ip, s32 *, 0xEA0) + M2C_FIELD(var_r3, s32 *, 0xD08)));
            M2C_FIELD(var_r2, s32 *, 8) = (s32) (0);
        } else {
            M2C_FIELD(var_r2, s32 *, 0) = (s32) ((s32) (M2C_FIELD(temp_r1, s32 *, 0xD34) + M2C_FIELD(temp_ip, s32 *, 0xE9C)));
            M2C_FIELD(var_r2, s32 *, 4) = (s32) ((s32) (M2C_FIELD(temp_r1, s32 *, 0xD38) + M2C_FIELD(temp_ip, s32 *, 0xEA0)));
            M2C_FIELD(var_r2, s32 *, 8) = (s32) (0);
        }
        var_r0 += 1;
        var_r3 += 0xC;
        var_r2 += 0xC;
    } while (var_r0 < 0xA);
    return (s32) (1);
}
}
