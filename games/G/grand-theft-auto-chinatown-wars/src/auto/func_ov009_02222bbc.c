/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b7774();
void func_020a3818();
void func_ov009_02222c24();
void func_ov009_02222ce4();
extern M2C_UNK data_ov009_022234b4;
extern M2C_UNK data_ov009_022234e4;

void func_ov009_02222bbc(s32 arg0, s32 arg1) {
    s32 spC[3];
    s32 sp0[3];
    M2C_UNK *var_r6;
    M2C_UNK *var_r4;
    s32 var_r4_2;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r7;

    if (arg1 != 0) {
        var_r6 = &data_ov009_022234e4;
        var_r4 = &data_ov009_022234b4;
        var_r7 = 0;
        var_r5 = arg0 + 0x1C;
        do {
            if (func_020b7774(0, 2) == 0) {
                func_020a3818((s32) sp0, (s32) var_r6);
                func_020a3818((s32) spC, (s32) var_r4);
                func_ov009_02222c24(var_r5, (s32) spC, (s32) sp0);
            }
            var_r7 += 1;
            var_r6 = (M2C_UNK *) ((s8 *) var_r6 + 0xC);
            var_r4 = (M2C_UNK *) ((s8 *) var_r4 + 0xC);
            var_r5 += 0x38;
        } while (var_r7 < 4);
        return;
    }
    var_r4_2 = 0;
    var_r5_2 = arg0 + 0x1C;
    do {
        func_ov009_02222ce4(var_r5_2);
        var_r4_2 += 1;
        var_r5_2 += 0x38;
    } while (var_r4_2 < 4);
}
