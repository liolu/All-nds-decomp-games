#include "m2c.h"

s32 func_02006024();
void func_02006564();
void func_0207fcc4();
extern M2C_UNK data_02242914;
extern M2C_UNK data_02242930;
extern M2C_UNK data_02242a30;
extern M2C_UNK data_02242c78;

void func_0207fb88(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK *var_r1_2;
    M2C_UNK *var_r3;
    s32 var_r4;
    u32 var_r1;
    u32 var_r2;

    var_r4 = 0;
    var_r3 = &data_02242c78;
    var_r1 = 0;
loop_1:
    if ((M2C_FIELD(var_r3, s32 *, 0xC) == 1) && (arg2 == M2C_FIELD(var_r3, s32 *, 0))) {
        return;
    }
    var_r1 += 1;
    var_r3 = (M2C_UNK *) ((s8 *) var_r3 + 0x18);
    if (var_r1 >= 0x81U) {
        var_r1_2 = &data_02242c78;
        var_r2   = 0;
    loop_6:
        if (M2C_FIELD(var_r1_2, s32 *, 0xC) == 0) {
            var_r4 = (var_r2 * 0x18) + (s32) &data_02242c78;
        } else {
            var_r2 += 1;
            var_r1_2 = (M2C_UNK *) ((s8 *) var_r1_2 + 0x18);
            if (var_r2 < 0x81U) {
                goto loop_6;
            }
        }
        if (var_r4 == 0) {
            func_02006024();
        }
        func_02006564(0, var_r4, 0x18);
        M2C_FIELD(var_r4, s32 *, 0xC)           = 1;
        M2C_FIELD(var_r4, s32 *, 4)             = (s32) (arg1 - 2);
        M2C_FIELD(var_r4, s32 *, 0)             = arg2;
        M2C_FIELD(&data_02242a30, s16 *, 0x22)  = (s16) (M2C_FIELD(&data_02242a30, s16 *, 0x22) + 1);
        M2C_FIELD(&data_02242930, s32 *, 0x128) = (s32) (M2C_FIELD(&data_02242930, s32 *, 0x128) + 0x14);
        M2C_FIELD(&data_02242914, s32 *, 0x14)  = var_r4;
        if (M2C_FIELD(&data_02242930, s32 *, 0x12C) == 0) {
            M2C_FIELD(&data_02242930, s32 *, 0x130) = var_r4;
            M2C_FIELD(&data_02242930, s32 *, 0x12C) = var_r4;
            return;
        }
        M2C_FIELD(M2C_FIELD(&data_02242930, s32 *, 0x130), s32 *, 0x10) = var_r4;
        M2C_FIELD(var_r4, s32 *, 0x14)                                  = (s32) M2C_FIELD(&data_02242930, s32 *, 0x130);
        M2C_FIELD(var_r4, s32 *, 0x10)                                  = 0;
        M2C_FIELD(&data_02242930, s32 *, 0x130)                         = var_r4;
        if ((s32) M2C_FIELD(&data_02242a30, s16 *, 0x22) < 0x80) {
            return;
        }
        func_0207fcc4();
        return;
    }
    goto loop_1;
}
