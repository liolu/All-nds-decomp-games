#include "m2c.h"

s32 func_02005aa4();         /* extern */
u32 func_020857d4();                   /* extern */
M2C_UNK func_020c2658();                    /* extern */
M2C_UNK func_020d0080();                   /* extern */
extern M2C_UNK data_020f9510;
extern M2C_UNK data_020fd994;

s32 func_02083534(s32 arg0, s32 arg1, s16 arg2, void *arg3, u32 arg4, s32 arg5) {
    s32 sp4;
    s32 sp0;
    u32 temp_r1_2;
    s16 temp_r1;
    s32 var_r11;
    void **var_r2;
    s32 temp_r2_3;
    s32 temp_r2_2;
    s32 var_r3;
    s16 temp_r3;
    void *temp_r4;
    void *var_r4;
    s32 var_r5;
    u32 var_r6;
    void **var_r7;
    void *temp_r7;
    u32 var_r8;

    sp0    = arg1;
    var_r4 = M2C_FIELD((arg0 + (arg1 * 4)), void **, 8);
    if (var_r4 != 0) {
    loop_1:
        if (M2C_FIELD(var_r4, s32 *, 0x20) != arg2) {
            var_r4 = M2C_FIELD(var_r4, void **, 0x40);
            if (var_r4 != 0) {
                goto loop_1;
            }
        }
    }
    if (var_r4 == 0) {
        return 0;
    }
    temp_r4 = var_r4 + 0x28;
    temp_r7 = M2C_FIELD(temp_r4, void **, 4);
    var_r5  = 0;
    temp_r3 = M2C_FIELD(temp_r7, s16 *, 0x10);
    sp4     = M2C_FIELD(temp_r7, u16 *, 0x1A) * 2;
    temp_r1 = M2C_FIELD(temp_r7, s16 *, 0x16);
    var_r6  = 0;
    if (M2C_FIELD(temp_r7, u16 *, 0x18) == 1) {
        var_r5 = temp_r3 * temp_r1;
    } else if (M2C_FIELD(temp_r7, u16 *, 0x18) == 3) {
        var_r5 = temp_r3 * temp_r1;
    } else if (M2C_FIELD(temp_r7, u16 *, 0x18) == 4) {
        var_r5 = temp_r3 * temp_r1;
    } else if (M2C_FIELD(temp_r7, u16 *, 0x18) == 5) {
        temp_r1_2 = temp_r3 * temp_r1;
        var_r5    = (s32) (temp_r1_2 + (temp_r1_2 >> 0x1F)) >> 1;
    } else if (M2C_FIELD(temp_r7, u16 *, 0x18) == 6) {
        temp_r2_2 = temp_r3 * temp_r1;
        var_r5    = (s32) (temp_r2_2 + ((u32) (temp_r2_2 >> 1) >> 0x1E)) >> 2;
    } else if (M2C_FIELD(temp_r7, u16 *, 0x18) == 7) {
        temp_r2_3 = temp_r3 * temp_r1;
        var_r5    = (s32) (temp_r2_3 + ((u32) (temp_r2_3 >> 1) >> 0x1E)) >> 2;
        var_r6    = (u32) var_r5 >> 1;
    } else if (M2C_FIELD(temp_r7, u16 *, 0x18) == 2) {
        var_r5 = temp_r3 * temp_r1;
    }
    var_r7 = NULL;
    var_r3 = 0;
    var_r2 = arg0 + 0x30;
loop_21:
    if (*var_r2 == 0) {
        var_r7 = var_r2;
    } else {
        var_r3 += 1;
        var_r2 = (void **) ((s8 *) var_r2 + 0x10);
        if (var_r3 < 0x40) {
            goto loop_21;
        }
    }
    if (var_r7 == 0) {
        return 0;
    }
    var_r8 = arg4;
    if (var_r8 == -1U) {
        var_r8 = func_020857d4(arg0, sp0, var_r5);
    }
    var_r11 = arg5;
    if (var_r11 == -1) {
        var_r11 = func_02005aa4(&data_020fd994, 1, sp4);
    }
    M2C_FIELD(var_r7, void **, 0) = temp_r4;
    M2C_FIELD(var_r7, u32 *, 4)   = var_r8;
    M2C_FIELD(var_r7, s32 *, 8)   = var_r11;
    M2C_FIELD(var_r7, s16 *, 0xC) = (s16) sp0;
    M2C_FIELD(var_r7, s16 *, 0xE) = arg2;
    func_020c2658(M2C_FIELD(temp_r4, s32 *, 8), var_r5 + var_r6);
    func_020c2658(M2C_FIELD(temp_r4, s32 *, 0x10), sp4);
    M2C_FIELD(arg3, s32 *, 0)    = (s32) M2C_FIELD(temp_r4, s32 *, 8);
    M2C_FIELD(arg3, u32 *, 4)    = var_r8;
    M2C_FIELD(arg3, s32 *, 8)    = var_r5;
    M2C_FIELD(arg3, s32 *, 0xC)  = (s32) M2C_FIELD(temp_r4, s32 *, 0x10);
    M2C_FIELD(arg3, s32 *, 0x10) = var_r11;
    M2C_FIELD(arg3, s32 *, 0x14) = sp4;
    if (var_r6 != 0) {
        M2C_FIELD(arg3, s32 *, 0x18) = (s32) (M2C_FIELD(temp_r4, s32 *, 8) + var_r5);
        M2C_FIELD(arg3, u32 *, 0x1C) = (u32) (var_r8 >> 1);
        M2C_FIELD(arg3, u32 *, 0x20) = var_r6;
        if ((u32) (M2C_FIELD(arg3, u32 *, 0x1C) + var_r6) >= 0x8000U) {
            func_020d0080(&data_020f9510);
        }
    } else {
        M2C_FIELD(arg3, s32 *, 0x18) = 0;
        M2C_FIELD(arg3, u32 *, 0x1C) = 0U;
        M2C_FIELD(arg3, u32 *, 0x20) = 0U;
    }
    return 1;
}
