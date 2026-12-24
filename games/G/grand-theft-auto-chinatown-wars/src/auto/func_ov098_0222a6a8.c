/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bd22c();
s32 func_ov098_02224500();
void func_020a68dc();
void func_02016cf4();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020a69a8();
void func_020a690c();
void func_020a71f4();
s32 func_ov098_02224508();
extern M2C_UNK data_021ebfe9;
extern s32 data_ov098_0222d464;
extern M2C_UNK data_ov098_0222d72c;

void func_ov098_0222a6a8(s32 arg0) {
    s32 spC[3];
    s32 sp4[2];
    M2C_UNK *sp0;
    s32 *var_r7;
    s32 var_r4;

    var_r7 = &data_ov098_0222d464;
    var_r4 = 0;
    sp0    = &data_ov098_0222d72c;
    do {
        func_020bd22c((s32) sp4, (s32) &data_021ebfe9, 5, 0);
        func_020a68dc(func_ov098_02224500(arg0 + 0xFC4, var_r4), (s32) sp4);
        func_02016cf4((s32) sp4);
        func_020a3818((s32) spC, (s32) sp0);
        func_020a6d30(func_ov098_02224500(arg0 + 0xFC4, var_r4), (s32) spC, 0, 0);
        func_020b40d4(func_ov098_02224500(arg0 + 0xFC4, var_r4), *var_r7);
        func_020a69a8(func_ov098_02224500(arg0 + 0xFC4, var_r4), 8);
        func_020a690c(func_ov098_02224500(arg0 + 0xFC4, var_r4), 0x7F);
        func_020a71f4(func_ov098_02224500(arg0 + 0xFC4, var_r4), 0);
        *(s8 *) func_ov098_02224508(arg0 + 0xFEE, var_r4) = 0;
        var_r4 += 1;
        var_r7 = (s32 *) ((s8 *) var_r7 + 4);
        sp0    = (M2C_UNK *) ((s8 *) sp0 + 0xC);
    } while (var_r4 < 3);
}
