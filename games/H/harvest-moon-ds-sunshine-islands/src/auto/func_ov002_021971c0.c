#include "m2c.h"

M2C_UNK func_020805cc();                    /* extern */
M2C_UNK func_ov002_021979a8();              /* extern */
M2C_UNK func_ov002_021985f8();              /* extern */
extern s32 data_020ec870;

void func_ov002_021971c0(void *arg0) {
    s32 temp_r6;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r5;
    s32 var_r5_2;

    temp_r6 = data_020ec870;
    func_ov002_021979a8(M2C_FIELD(arg0, s32 *, 0x20), temp_r6);
    func_020805cc(M2C_FIELD(arg0, s32 *, 0x40), temp_r6);
    var_r4 = M2C_FIELD(arg0, s32 *, 0x28);
    var_r5 = 0;
    do {
        func_ov002_021985f8(var_r4, temp_r6);
        var_r5 += 1;
        var_r4 += 0x20;
    } while (var_r5 < 4);
    var_r4_2 = M2C_FIELD(arg0, s32 *, 0x2C);
    var_r5_2 = 0;
    do {
        func_ov002_021985f8(var_r4_2, temp_r6);
        var_r5_2 += 1;
        var_r4_2 += 0x24;
    } while (var_r5_2 < 0x1E);
}
