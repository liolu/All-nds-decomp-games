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
void func_020a6cf8(...);
void func_ov085_02222718(...);
void func_02001970(...);
s32 func_020a15a0(...);
s32 func_020b7774(...);
void func_02002008(...);
void func_02001c34(...);
void func_020a6e68(...);
void func_020a6b2c(...);
void func_020b80c4(...);
void func_020a6bcc(...);
void func_01fff558(...);
void func_020b61e8(...);
void func_02002a58(...);
void func_ov085_02224a64(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov085_02229c40;

void func_ov085_0222461c(s32 arg0) {
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0) &&
        (func_020af454(arg0), ((VC0 *) ((M2C_UNK *) arg0))->v(), (func_020a74d8(arg0 + 0x50) != 0))) {
        func_020a6cf8(sp54, arg0 + 0x1C);
        func_020a6cf8(sp48, arg0 + 0x50);
        func_ov085_02222718(sp38, sp54, sp48);
        func_02001970(sp34, 0xC000);
        if (func_020a15a0(sp38, sp34) != 0) {
            func_02002008(sp28, func_020b7774(-3, 0));
            func_02002008(sp2C, 0x14);
            func_02002008(sp30, 0);
            func_02001c34(sp3C, sp30, sp2C, sp28);
            func_020a6e68(sp60, arg0 + 0x50, sp3C);
            func_020a6b2c(sp20, arg0 + 0x50);
            func_02002008(sp18, 1);
            func_02002008(sp1C, 0x28);
            func_020b80c4(arg0 + 0x1C, sp60, sp20, 0, 0, 0x21, sp1C, sp18);
            func_020a6bcc(sp20);
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov085_02229c40));
            func_020b61e8(&data_021ebfe2, 1, sp10);
            func_02002a58(sp10);
            return;
        }
        func_ov085_02224a64(arg0);
    }
}
}
