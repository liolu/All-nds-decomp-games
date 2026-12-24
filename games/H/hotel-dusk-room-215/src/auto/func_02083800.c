#include "m2c.h"

s32 func_020857d4();
s32 func_02005aa4();
extern M2C_UNK data_020fd994;

s32 func_02083800(s32 arg0, s32 arg1, s16 arg2) {
    void *var_r3;
    void *temp_r4;
    void *temp_ip;
    void **var_r9;
    void **var_r3_2;
    u32 temp_r1_2;
    s32 var_r8;
    s32 var_r2;
    s32 temp_r8_2;
    s32 temp_r5;
    s32 temp_r2;
    s32 temp_r0;
    s16 temp_r8;
    s16 temp_r3;

    var_r3 = M2C_FIELD((arg0 + (arg1 * 4)), void **, 8);
    if (var_r3 != 0) {
    loop_1:
        if (M2C_FIELD(var_r3, s32 *, 0x20) != arg2) {
            var_r3 = M2C_FIELD(var_r3, void **, 0x40);
            if (var_r3 != 0) {
                goto loop_1;
            }
        }
    }
    if (var_r3 == 0) {
        return 0;
    }
    temp_r4 = var_r3 + 0x28;
    temp_ip = M2C_FIELD(temp_r4, void **, 4);
    var_r2  = 0;
    temp_r8 = M2C_FIELD(temp_ip, s16 *, 0x10);
    temp_r5 = M2C_FIELD(temp_ip, u16 *, 0x1A) * 2;
    temp_r3 = M2C_FIELD(temp_ip, s16 *, 0x12);
    if (M2C_FIELD(temp_ip, u16 *, 0x18) == 1) {
        var_r2 = temp_r8 * temp_r3;
    } else if (M2C_FIELD(temp_ip, u16 *, 0x18) == 3) {
        var_r2 = temp_r8 * temp_r3;
    } else if (M2C_FIELD(temp_ip, u16 *, 0x18) == 4) {
        var_r2 = temp_r8 * temp_r3;
    } else if (M2C_FIELD(temp_ip, u16 *, 0x18) == 5) {
        temp_r1_2 = temp_r8 * temp_r3;
        var_r2    = (s32) (temp_r1_2 + (temp_r1_2 >> 0x1F)) >> 1;
    } else if (M2C_FIELD(temp_ip, u16 *, 0x18) == 7) {
        temp_r2 = temp_r8 * temp_r3;
        var_r2  = (s32) (temp_r2 + ((u32) (temp_r2 >> 1) >> 0x1E)) >> 2;
    } else if (M2C_FIELD(temp_ip, u16 *, 0x18) == 2) {
        var_r2 = temp_r8 * temp_r3;
    }
    var_r9   = NULL;
    var_r8   = 0;
    var_r3_2 = arg0 + 0x30;
loop_19:
    if (*var_r3_2 == 0) {
        var_r9 = var_r3_2;
    } else {
        var_r8 += 1;
        var_r3_2 = (void **) ((s8 *) var_r3_2 + 0x10);
        if (var_r8 < 0x40) {
            goto loop_19;
        }
    }
    if (var_r9 == 0) {
        return 0;
    }
    temp_r8_2                     = func_020857d4(arg0, arg1, var_r2);
    temp_r0                       = func_02005aa4(&data_020fd994, 1, temp_r5);
    M2C_FIELD(var_r9, void **, 0) = temp_r4;
    M2C_FIELD(var_r9, s32 *, 4)   = temp_r8_2;
    M2C_FIELD(var_r9, s32 *, 8)   = temp_r0;
    M2C_FIELD(var_r9, s16 *, 0xC) = (s16) arg1;
    M2C_FIELD(var_r9, s16 *, 0xE) = arg2;
    return 1;
}
