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
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020af454(...);
s32 func_020b7774(...);
void func_02002008(...);
void func_02001c34(...);
void func_020a6e68(...);
void func_020a6b2c(...);
void func_020b80c4(...);
void func_020a6bcc(...);
void func_01fff558(...);
void func_02001970(...);
void func_020a7674(...);
void func_02002a58(...);
void func_020a7628(...);
void func_020b61e8(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov085_02229a30;
extern M2C_UNK data_ov085_02229ac8;
extern M2C_UNK data_ov085_02229de8;

void func_ov085_02224a64(s32 arg0) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r4;
    s32 temp_r6;

    if ((func_020a74d8(arg0 + 0x1C) == 0) || (func_020a6f30(arg0 + 0x1C) == 0)) {
        return;
    }
    func_020af454(arg0);
    ((VC0 *) ((M2C_UNK *) arg0))->v();
    if (func_020a74d8(arg0 + 0x50) != 0) {
        temp_r4 = (s32) (func_020b7774(-6, 6));
        temp_r6 = (s32) (func_020b7774(0xF, 0x10));
        func_02002008(sp40, func_020b7774(-3, 0));
        func_02002008(sp44, temp_r6);
        func_02002008(sp48, temp_r4);
        func_02001c34(sp4C, sp48, sp44, sp40);
        func_020a6e68(sp58, arg0 + 0x50, sp4C);
        func_020a6b2c(sp38, arg0 + 0x50);
        func_02002008(sp30, 1);
        func_02002008(sp34, 0x28);
        func_020b80c4(arg0 + 0x1C, sp58, sp38, 0, 0, 0x21, sp34, sp30);
        func_020a6bcc(sp38);
        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov085_02229de8));
        func_02001970(sp2C, 0x3800);
        func_020a7674(arg0 + 0x1C, sp58, sp2C, sp24);
        func_02002a58(sp24);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov085_02229a30));
        func_02001970(sp20, 0x9000);
        func_020a7628(arg0 + 0x1C, arg0 + 0x50, sp20, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov085_02229ac8));
        func_020b61e8(&data_021ebfe2, 0x3C, sp10);
        func_02002a58(sp10);
    }
}
}
