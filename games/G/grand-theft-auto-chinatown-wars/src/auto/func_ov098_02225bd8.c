/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
void func_ov098_02225c60();
s32 func_ov098_02225b04();
s32 func_020a74d8();
void func_020abf34();
void func_020a3818();
void func_020a78c0();
s32 func_ov098_02225afc();
void func_020a785c();
void func_020a794c();
void func_ov098_02225ce4();
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_ov000_02219fc8;
extern M2C_UNK data_ov098_0222da88;

void func_ov098_02225bd8(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];
    s32 var_r4;
    M2C_UNK *var_r5;

    func_020af454(arg0);
    func_ov098_02225c60((s32) &data_ov000_02219fc8, 3, 2);
    if (func_020a74d8(func_ov098_02225b04(arg0 + 0x50, 2)) != 0) {
        func_020abf34(func_ov098_02225b04(arg0 + 0x50, 2), 0);
    }
    var_r5 = &data_ov098_0222da88;
    var_r4 = 0;
    do {
        func_020a3818((s32) sp8, (s32) var_r5);
        func_020a78c0((s32) sp0, (s32) &data_021ebfe7, (s32) sp8, 1);
        func_020a785c(func_ov098_02225afc(arg0 + 0x11C, var_r4), (s32) sp0);
        func_020a794c((s32) sp0);
        var_r4 += 1;
        var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0xC);
    } while (var_r4 < 7);
    func_ov098_02225ce4(arg0 + 0x90);
}
