/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_ov067_0222351c(...);
void func_020a3818(...);
s32 func_ov067_022224cc(...);
void func_ov067_02223564(...);
void func_020b01b8(...);
extern s32 data_ov067_02226644;
extern M2C_UNK data_ov067_02226740;

void func_ov067_0222348c(s32 arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp4[2];
    M2C_UNK *var_r7;
    s32 *var_r6;
    s32 var_r4;

    var_r7 = (M2C_UNK *) (&data_ov067_02226740);
    var_r6 = (s32 *) (&data_ov067_02226644);
    var_r4 = (s32) (0);
    do {
        if (var_r4 == 1) {
            func_ov067_0222351c((s32) spC, arg0 + 0x9D0);
            func_020a3818((s32) sp20, (s32) var_r7);
            func_ov067_02223564(func_ov067_022224cc(arg0 + 0x57C, var_r4), (s32) sp20, *var_r6, (s32) spC,  1);
            func_020b01b8((s32) spC);
        } else {
            func_ov067_0222351c((s32) sp4, arg0 + 0x9D0);
            func_020a3818((s32) sp14, (s32) var_r7);
            func_ov067_02223564(func_ov067_022224cc(arg0 + 0x57C, var_r4), (s32) sp14, *var_r6, (s32) sp4,  0);
            func_020b01b8((s32) sp4);
        }
        var_r4 += 1;
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
        var_r6 = (s32 *) ((s8 *) var_r6 + 4);
    } while (var_r4 < 5);
}
}
