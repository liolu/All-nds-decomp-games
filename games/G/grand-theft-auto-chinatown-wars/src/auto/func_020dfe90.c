/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ffd6ac();
void func_02041118();
void func_01ff80e0();
extern M2C_UNK data_027e0718;

s32 func_020dfe90(s32 arg0, s32 *arg1) {
    s32 sp44[24];
    s32 sp34[4];
    s32 sp14[8];
    s32 sp10[1];
    s32 spC[1];
    s32 var_r4_2;
    s32 *var_r0;
    s32 temp_r5;
    s32 var_r2;
    M2C_UNK *var_r3;
    s32 var_r4;

    var_r4_2 = 0;
    func_01ffd6ac((s32) sp14, (s32) &data_027e0718, arg0 + 0x30, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0);
    if (M2C_FIELD(sp34, u8 *, 0xC) != 0) {
        (*(s32 *) sp10) = -0x2800;
        var_r0          = sp10;
    } else {
        (*(s32 *) spC) = -0x7800;
        var_r0         = spC;
    }
    temp_r5 = *var_r0;
    func_02041118(arg0, (s32) sp44);
    var_r2 = 0;
    var_r3 = sp44;
    do {
        if ((s32) M2C_FIELD(var_r3, s32 *, 8) < temp_r5) {
            var_r4_2 = 1;
        }
        var_r2 += 1;
        var_r3 = (M2C_UNK *) ((s8 *) var_r3 + 0xC);
    } while (var_r2 < 8);
    if ((temp_r5 >= (s32) M2C_FIELD(arg0, s32 *, 0x38)) || (var_r4_2 != 0)) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    *arg1 = temp_r5;
    func_01ff80e0((*(s32 *) sp14), (s32) sp14);
    return var_r4;
}
