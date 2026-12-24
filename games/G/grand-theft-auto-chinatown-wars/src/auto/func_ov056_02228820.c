/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bd22c();
s32 func_ov056_022288ac();
void func_020a68dc();
void func_02016cf4();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020a71f4();
extern M2C_UNK data_021ebfe9;
extern s32 data_ov056_0222b220;
extern M2C_UNK data_ov056_0222b358;

void func_ov056_02228820(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];
    M2C_UNK *var_r7;
    s32 *var_r6;
    s32 var_r4;

    var_r7 = &data_ov056_0222b358;
    var_r6 = &data_ov056_0222b220;
    var_r4 = 0;
    do {
        func_020bd22c((s32) sp0, (s32) &data_021ebfe9, 6, 0);
        func_020a68dc(func_ov056_022288ac(arg0 + 0x450, var_r4), (s32) sp0);
        func_02016cf4((s32) sp0);
        func_020a3818((s32) sp8, (s32) var_r7);
        func_020a6d30(func_ov056_022288ac(arg0 + 0x450, var_r4), (s32) sp8, 0, 0);
        func_020b40d4(func_ov056_022288ac(arg0 + 0x450, var_r4), *var_r6);
        func_020a71f4(func_ov056_022288ac(arg0 + 0x450, var_r4), 0);
        var_r4 += 1;
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
        var_r6 = (s32 *) ((s8 *) var_r6 + 4);
    } while (var_r4 < 5);
}
