/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02007ac4();
extern M2C_UNK data_027e0118;

void func_020603dc(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r1;
    s32 temp_r1_2;
    u32 var_r4;
    void *var_r5;

    var_r4 = 0;
    sp0    = arg0;
    var_r5 = arg0;
    do {
        temp_r1 = M2C_FIELD(var_r5, s32 *, 8);
        if (temp_r1 != 0) {
            func_02007ac4((s32) &data_027e0118, temp_r1, 1);
            M2C_FIELD(var_r5, s32 *, 8) = 0;
        }
        temp_r1_2 = M2C_FIELD(var_r5, s32 *, 0x88);
        if (temp_r1_2 != 0) {
            func_02007ac4((s32) &data_027e0118, temp_r1_2, 1);
            M2C_FIELD(var_r5, s32 *, 0x88) = 0;
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 0x20U);
    M2C_FIELD(sp0, s32 *, 0x108) = 0;
    M2C_FIELD(sp0, s32 *, 0x114) = 0;
    M2C_FIELD(sp0, s8 *, 0x11C)  = 0;
}
