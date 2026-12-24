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
extern M2C_UNK data_ov085_02229ea8;

void func_ov085_02224c30(s32 arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020af454(arg0);
        ((VC0 *) ((M2C_UNK *) arg0))->v();
        if (func_020a74d8(arg0 + 0x50) != 0) {
            func_02002008(sp2C, func_020b7774(-3, 0));
            func_02002008(sp30, 0x32);
            func_02002008(sp34, func_020b7774(-0x1E, 0x1E));
            func_02001c34(sp38, sp34, sp30, sp2C);
            func_020a6e68(sp44, arg0 + 0x50, sp38);
            func_020a6b2c(sp24, arg0 + 0x50);
            func_02002008(sp1C, 1);
            func_02002008(sp20, 0x28);
            func_020b80c4(arg0 + 0x1C, sp44, sp24, 0, 0, 0x21, sp20, sp1C);
            func_020a6bcc(sp24);
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov085_02229ea8));
            func_02001970(sp18, 0x3800);
            func_020a7674(arg0 + 0x1C, sp44, sp18, sp10);
            func_02002a58(sp10);
        }
    }
}
}
