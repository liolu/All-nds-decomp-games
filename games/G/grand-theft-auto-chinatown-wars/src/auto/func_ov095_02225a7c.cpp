/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_020b40f4(...);
void func_020b40d4(...);
s32 func_020a74d8(...);
void func_020bd22c(...);
void func_020a68dc(...);
void func_02016cf4(...);
void func_020a7004(...);
void func_020a6b2c(...);
void func_02001970(...);
void func_02001c34(...);
void func_020a6fc0(...);
void func_020a6bcc(...);
extern M2C_UNK data_021ebfe9;

void func_ov095_02225a7c(s32 arg0, u32 arg1) {
    s32 sp98[3];
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp6C[2];
    s32 sp64[2];
    s32 sp60[1];
    s32 sp5C[1];
    s32 sp58[1];
    s32 sp50[2];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp3C[2];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18;
    s32 temp_r5;
    s32 temp_r7;

    sp18 = (s32) (func_020b40f4(arg0 + 0xA48));
    func_020b40d4(arg0 + 0xA48, 0);
    temp_r5 = (s32) (arg1 * 8);
    temp_r7 = (s32) (arg0 + 0xA98);
    if (func_020a74d8(temp_r7 + temp_r5) != 0) {
        return;
    }
    func_020bd22c(sp6C, &data_021ebfe9, 0xD1, 0);
    func_020a68dc(temp_r7 + temp_r5, sp6C);
    func_02016cf4(sp6C);
    func_020a7004(temp_r7 + temp_r5, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    switch (arg1) {
        case 0:
            func_020a6b2c(sp64, arg0 + 0xA48);
            func_02001970(sp60, -0xCCC);
            func_02001970(sp5C, -0x3666);
            func_02001970(sp58, 0x2000);
            func_02001c34(sp98, sp60, sp5C, sp58);
            func_020a6fc0(arg0 + 0xA98, sp64, sp98, 2);
            func_020a6bcc(sp64);
            break;
        case 1:
            func_020a6b2c(sp50, arg0 + 0xA48);
            func_02001970(sp4C, 0xCCC);
            func_02001970(sp48, -0x3666);
            func_02001970(sp44, 0x2000);
            func_02001c34(sp8C, sp4C, sp48, sp44);
            func_020a6fc0(arg0 + 0xAA0, sp50, sp8C, 2);
            func_020a6bcc(sp50);
            break;
        case 2:
            func_020a6b2c(sp3C, arg0 + 0xA48);
            func_02001970(sp38, -0xCCC);
            func_02001970(sp34, -0x4CCC);
            func_02001970(sp30, 0x2000);
            func_02001c34(sp80, sp38, sp34, sp30);
            func_020a6fc0(arg0 + 0xAA8, sp3C, sp80, 2);
            func_020a6bcc(sp3C);
            break;
        case 3:
            func_020a6b2c(sp28, arg0 + 0xA48);
            func_02001970(sp24, 0xCCC);
            func_02001970(sp20, -0x4CCC);
            func_02001970(sp1C, 0x2000);
            func_02001c34(sp74, sp24, sp20, sp1C);
            func_020a6fc0(arg0 + 0xAB0, sp28, sp74, 2);
            func_020a6bcc(sp28);
            break;
    }
    func_020b40d4(arg0 + 0xA48, sp18);
}
}
