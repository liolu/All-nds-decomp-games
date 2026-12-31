#include "m2c.h"

s32 func_020347c0();
s32 func_0206f0d4();
extern M2C_UNK data_021ba59c;

void func_0206ef6c(s32 arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r6;
    void *temp_r1;
    void *temp_r2;

    if (arg0 == -1) {
        var_r6 = 0;
        do {
            temp_r5 = func_020347c0(&data_021ba59c, var_r6);
            if (func_0206f0d4(var_r6) != 0) {
                temp_r1 = M2C_FIELD(temp_r5, void **, 0);
                M2C_FIELD(temp_r1, s32 *, 0x28) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x28) | 0x800);
                M2C_FIELD(temp_r1, s32 *, 0x264) = 1;
            }
            M2C_FIELD(temp_r5, void **, 0) = NULL;
            var_r6 += 1;
            M2C_FIELD(temp_r5, s32 *, 4) = 0;
        } while (var_r6 < 0x40);
        return;
    }
    temp_r4 = func_020347c0(&data_021ba59c, arg0);
    if (func_0206f0d4(arg0) != 0) {
        temp_r2 = M2C_FIELD(temp_r4, void **, 0);
        M2C_FIELD(temp_r2, s32 *, 0x28) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x28) | 0x800);
        M2C_FIELD(temp_r2, s32 *, 0x264) = 1;
    }
    M2C_FIELD(temp_r4, void **, 0) = NULL;
    M2C_FIELD(temp_r4, s32 *, 4) = 0;
}
