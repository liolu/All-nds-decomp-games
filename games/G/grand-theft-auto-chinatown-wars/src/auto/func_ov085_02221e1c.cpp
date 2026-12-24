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
void func_020af454(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_02002008(...);
void func_02001c34(...);
void func_020a6e68(...);
s32 func_020a2290(...);
s32 func_02002010(...);
s32 func_020b780c(...);
void func_020b7d30(...);
void func_020a6b2c(...);
void func_020b80c4(...);
void func_020a6bcc(...);
void func_01fff558(...);
void func_020b61e8(...);
void func_02002a58(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov085_0222a088;

void func_ov085_02221e1c(s32 arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];

    func_020af454(arg0);
    ((VC0 *) ((M2C_UNK *) arg0))->v();
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0) && (func_020a74d8(arg0 + 0x274) != 0)) {
        func_02002008(sp28, 0xA);
        func_02002008(sp2C, -0x1E);
        func_02002008(sp30, 0);
        func_02001c34(sp34, sp30, sp2C, sp28);
        func_020a6e68(sp40, arg0 + 0x274, sp34);
        if (func_020a2290(&sp40[2], 0x14) != 0) {
            func_02002010(&sp40[2], 0x14);
        }
        func_020b7d30(arg0 + 0x1C, func_020b780c(0x1E));
        func_020a6b2c(sp20, arg0 + 0x274);
        func_02002008(sp18, 1);
        func_02002008(sp1C, 0x28);
        func_020b80c4(arg0 + 0x1C, sp40, sp20, 0, 0, 0x21, sp1C, sp18);
        func_020a6bcc(sp20);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov085_0222a088));
        func_020b61e8(&data_021ebfe2, 0x1E, sp10);
        func_02002a58(sp10);
    }
}
}
