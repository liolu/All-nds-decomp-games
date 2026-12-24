/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02007ac4();
void func_0200bda4();
void func_02004948();
extern M2C_UNK data_027e0118;

void func_ov152_02234ee4(void *arg0) {
    M2C_UNK sp0;
    s32 *temp_r1_5;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r4;
    u32 var_r4;
    void *var_r5;

    sp0     = arg0;
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xAC);
    if (temp_r1 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1, 0);
    }
    temp_r1_2 = M2C_FIELD(sp0, s32 *, 0xA8);
    if (temp_r1_2 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1_2, 0);
    }
    var_r4 = 0;
    var_r5 = sp0;
    do {
        temp_r1_3 = M2C_FIELD(var_r5, s32 *, 0xC8);
        if (temp_r1_3 != 0) {
            func_02007ac4((s32) &data_027e0118, temp_r1_3, 0);
        }
        M2C_FIELD(var_r5, s32 *, 0xC8) = 0;
        temp_r1_4                      = M2C_FIELD(var_r5, s32 *, 0xE8);
        if (temp_r1_4 != 0) {
            func_02007ac4((s32) &data_027e0118, temp_r1_4, 1);
        }
        temp_r1_5 = var_r5 + 0xE8;
        var_r4 += 1;
        var_r5 += 4;
        *temp_r1_5 = 0;
    } while (var_r4 < 8U);
    temp_r4 = M2C_FIELD(sp0, s32 *, 0xA0);
    sp0 += 0xA0;
    if (temp_r4 != 0) {
        func_0200bda4(temp_r4);
        func_02004948(temp_r4);
    }
}
