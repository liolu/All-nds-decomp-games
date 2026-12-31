#include "m2c.h"

void func_02058f74();
s32 func_0207c944();
s32 func_0207c6dc();
extern M2C_UNK data_021c0648;
extern M2C_UNK data_021c1500;

void func_0205577c(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r8;
    s32 var_r9;

    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) & ~1);
    func_02058f74(M2C_FIELD(&data_021c1500, s32 *, 8), 0x1000, 0x1000);
    var_r9 = 0;
    M2C_FIELD(M2C_FIELD(&data_021c1500, s32 *, 8), s32 *, 0x3C0) = 0x1000;
    temp_r8 = M2C_FIELD(&data_021c0648, s32 *, 0x1A4);
    do {
        temp_r0 = func_0207c944(temp_r8, var_r9);
        if (temp_r0 != -1) {
            temp_r0_2 = func_0207c6dc(temp_r8, temp_r0);
            if (temp_r0_2 != 0) {
                func_02058f74(temp_r0_2, 0x1000, 0x1000);
                M2C_FIELD(temp_r0_2, s32 *, 0x3C0) = 0x1000;
            }
        }
        var_r9 += 1;
    } while (var_r9 < 4);
}
