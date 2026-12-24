/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_ov180_022350b4();                /* extern */
extern M2C_UNK data_027e0118;

void func_ov180_02235dd8(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    void *var_r5;
    void *var_r5_2;
    void *var_r5_3;

    var_r4 = 0;
    sp0    = arg0;
    var_r5 = arg0;
    do {
        temp_r1 = M2C_FIELD(var_r5, s32 *, 4);
        if (temp_r1 != 0) {
            func_02007ac4(&data_027e0118, temp_r1, 0);
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 7);
    var_r4_2 = 0;
    var_r5_2 = sp0 + 0x58;
    do {
        func_ov180_022350b4(var_r5_2);
        var_r4_2 += 1;
        var_r5_2 += 0x18;
    } while (var_r4_2 < 2);
    var_r4_3 = 0;
    var_r5_3 = sp0;
    do {
        temp_r1_2 = M2C_FIELD(var_r5_3, s32 *, 0x88);
        if (temp_r1_2 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_2, 0);
        }
        var_r4_3 += 1;
        var_r5_3 += 4;
    } while (var_r4_3 < 8);
    temp_r1_3 = M2C_FIELD(sp0, s32 *, 0xF0);
    sp0 += 0xF0;
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 0);
    }
}
