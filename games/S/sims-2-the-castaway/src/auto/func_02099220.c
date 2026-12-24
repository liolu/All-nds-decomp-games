/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "m2c.h"

void func_02099220(void *arg0, s32 arg1, s32 arg2, u32 arg3, s32 arg4, u8 arg5, void *arg6) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r3;
    s32 var_ip;
    s32 var_r2;
    u32 var_r3;
    u32 var_r3_2;
    void *temp_lr;
    void *var_ip_2;

    var_r3                    = arg3;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    if (var_r3 < 2U) {
        var_r3 = 2;
    }
    var_ip                       = 1;
    M2C_FIELD(arg0, u32 *, 0x10) = var_r3;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (1 << var_r3);
    if (arg5 != 0) {
        var_ip = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = var_ip;
    M2C_FIELD(arg0, s32 *, 0x18) = arg4;
    M2C_FIELD(arg0, void **, 0)  = arg6;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x14);
    temp_r3                      = M2C_FIELD(arg0, s32 *, 4);
    if (arg5 != 0) {
        var_r2 = (~(temp_r1 - 1) & (temp_r3 + (temp_r1 + 3))) - 4;
    } else {
        temp_r1_2 = temp_r1 - 1;
        var_r2    = ~temp_r1_2 & (temp_r3 + temp_r1_2);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (var_r2 - temp_r3);
    M2C_FIELD(arg0, s32 *, 4)   = var_r2;
    M2C_FIELD(arg0, s32 *, 8)   = (s32) (M2C_FIELD(arg0, s32 *, 8) - M2C_FIELD(arg0, s32 *, 0xC));
    temp_lr                     = M2C_FIELD(arg0, void **, 0);
    if (temp_lr == NULL) {
        return;
    }
    temp_r1_3                        = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(temp_lr, s32 *, 0xC08) = temp_r1_3;
    M2C_FIELD(temp_lr, s32 *, 0)     = 0;
    M2C_FIELD(temp_lr, s32 *, 4)     = temp_r1_3;
    M2C_FIELD(temp_lr, s32 *, 8)     = 0;
    var_ip_2                         = temp_lr + 0xC;
    var_r3_2                         = 1;
    do {
        var_r3_2 += 1;
        M2C_FIELD(var_ip_2, s32 *, 0) = 0;
        M2C_FIELD(var_ip_2, s32 *, 4) = 0;
        M2C_FIELD(var_ip_2, s32 *, 8) = (s32) ((var_r3_2 * 0xC) + (s32) temp_lr);
        var_ip_2 += 0xC;
    } while (var_r3_2 < 0xFFU);
    M2C_FIELD(temp_lr, s32 *, 0xBF4)   = 0;
    M2C_FIELD(temp_lr, s32 *, 0xBF8)   = 0;
    M2C_FIELD(temp_lr, s32 *, 0xBFC)   = 0;
    M2C_FIELD(temp_lr, void **, 0xC00) = temp_lr;
    M2C_FIELD(temp_lr, void **, 0xC04) = (void *) (temp_lr + 0xC);
}
