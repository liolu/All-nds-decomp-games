/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual s32 v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020af454(...);
void func_ov085_02224bb0(...);
s32 func_020b7774(...);
void func_ov085_02224730(...);
void func_020a6b2c(...);
void func_02002008(...);
void func_02001c34(...);
void func_020a6e68(...);
void func_020b80c4(...);
void func_020a6bcc(...);
void func_01fff558(...);
void func_02001970(...);
void func_020a7674(...);
void func_02002a58(...);
void func_020a7628(...);
void func_020b61e8(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov085_02229a98;
extern M2C_UNK data_ov085_02229c50;
extern M2C_UNK data_ov085_02229c60;
extern M2C_UNK data_ov085_02229ec8;

void func_ov085_0222479c(s32 arg0) {
    s32 spD8[3];
    s32 spCC[3];
    s32 spC0[3];
    s32 spB4[3];
    s32 spA8[3];
    s32 sp9C[3];
    s32 sp90[3];
    s32 sp84[3];
    s32 sp80[1];
    s32 sp7C[1];
    s32 sp78[1];
    s32 sp70[2];
    s32 sp6C[1];
    s32 sp68[1];
    s32 sp64[1];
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
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if ((func_020a74d8(arg0 + 0x1C) == 0) || (func_020a6f30(arg0 + 0x1C) == 0) ||
        (func_020af454(arg0), ((VC0 *) (arg0))->v(), (func_020a74d8(arg0 + 0x50) == 0))) {
        return;
    }
    temp_r0                      = (s32) (M2C_FIELD(arg0, s32 *, 0x48) - 1);
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) (temp_r0);
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (0x1E);
        func_ov085_02224bb0(arg0);
        temp_r0_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x5C));
        switch (temp_r0_2) {
            case 0:
                M2C_FIELD(arg0, s32 *, 0x48) = (s32) (5);
                break;
            case 1:
                M2C_FIELD(arg0, s32 *, 0x48) = (s32) (4);
                break;
            case 2:
                M2C_FIELD(arg0, s32 *, 0x48) = (s32) (3);
                break;
        }
    }
    temp_r0_3 = (s32) (func_020b7774(0, 0x65));
    if (temp_r0_3 < 0x50) {
        func_ov085_02224730(arg0);
    } else if (temp_r0_3 < 0x5A) {
        func_020a6b2c(sp70, arg0 + 0x50);
        func_02002008(sp68, 1);
        func_02002008(sp6C, 0x28);
        func_02002008(sp78, 0);
        func_02002008(sp7C, 0);
        func_02002008(sp80, -5);
        func_02001c34(spCC, sp80, sp7C, sp78);
        func_020a6e68(spD8, arg0 + 0x1C, spCC);
        func_020b80c4(arg0 + 0x1C, spD8, sp70, 0, 0, 0x21, sp6C, sp68);
        func_020a6bcc(sp70);
        func_01fff558(sp50, arg0, *(PAIR8 *) (&data_ov085_02229c50));
        func_02002008(sp5C, 0);
        func_02002008(sp60, 0);
        func_02002008(sp64, -5);
        func_02001c34(spB4, sp64, sp60, sp5C);
        func_020a6e68(spC0, arg0 + 0x1C, spB4);
        func_02001970(sp58, 0x3800);
        func_020a7674(arg0 + 0x1C, spC0, sp58, sp50);
        func_02002a58(sp50);
    } else {
        func_020a6b2c(sp3C, arg0 + 0x50);
        func_02002008(sp68, 1);
        func_02002008(sp6C, 0x28);
        func_02002008(sp44, 0);
        func_02002008(sp48, 0);
        func_02002008(sp4C, -5);
        func_02001c34(sp9C, sp4C, sp48, sp44);
        func_020a6e68(spA8, arg0 + 0x1C, sp9C);
        func_020b80c4(arg0 + 0x1C, spA8, sp3C, 0, 0, 0x21, sp6C, sp68);
        func_020a6bcc(sp3C);
        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov085_02229ec8));
        func_02002008(sp30, 0);
        func_02002008(sp34, 0);
        func_02002008(sp38, -5);
        func_02001c34(sp84, sp38, sp34, sp30);
        func_020a6e68(sp90, arg0 + 0x1C, sp84);
        func_02001970(sp2C, 0x3800);
        func_020a7674(arg0 + 0x1C, sp90, sp2C, sp24);
        func_02002a58(sp24);
    }
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov085_02229c60));
    func_02001970(sp20, 0x9000);
    func_020a7628(arg0 + 0x1C, arg0 + 0x50, sp20, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov085_02229a98));
    func_020b61e8(&data_021ebfe2, 0x3C, sp10);
    func_02002a58(sp10);
}
}
