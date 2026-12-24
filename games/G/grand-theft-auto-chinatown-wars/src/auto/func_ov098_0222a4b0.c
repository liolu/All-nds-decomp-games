/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a3818();
s32 func_ov098_02224344();
void func_ov098_0222a520();
extern s32 data_ov098_0222d6a0;
extern M2C_UNK data_ov098_0222dadc;

void func_ov098_0222a4b0(s32 arg0) {
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0;
    s32 var_r6;
    s32 var_r7;

    var_r7 = 0;
    sp0    = arg0;
    var_r6 = 0;
    do {
        if (var_r7 == 2) {
            func_020a3818((s32) sp10, (s32) ((M2C_UNK *) ((s8 *) &data_ov098_0222dadc + var_r6 * 0xC)));
            func_ov098_0222a520(func_ov098_02224344(sp0 + 0xDFC, var_r6), (s32) sp10,
                                *((s32 *) ((s8 *) &data_ov098_0222d6a0 + var_r6 * 4)), 1);
            var_r7 = 0;
        } else {
            func_020a3818((s32) sp4, (s32) ((M2C_UNK *) ((s8 *) &data_ov098_0222dadc + var_r6 * 0xC)));
            func_ov098_0222a520(func_ov098_02224344(sp0 + 0xDFC, var_r6), (s32) sp4,
                                *((s32 *) ((s8 *) &data_ov098_0222d6a0 + var_r6 * 4)), 0);
            var_r7 += 1;
        }
        var_r6 += 1;
    } while (var_r6 < 8);
}
