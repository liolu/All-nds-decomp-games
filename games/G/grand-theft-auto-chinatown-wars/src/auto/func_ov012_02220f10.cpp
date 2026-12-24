/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02002008(...);
void func_020a1694(...);
s32 func_020a74d8(...);
void func_020a6b2c(...);
void func_02001970(...);
s32 func_020aa5f0(...);
void func_020a6bcc(...);
void func_01fff558(...);
void func_020b61e8(...);
void func_02002a58(...);
void func_020a7edc(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020aa9e0(...);
void func_020a8364(...);
void func_020a7674(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov012_022245c8;
extern M2C_UNK data_ov012_022245d0;

void func_ov012_02220f10(s8 *arg0) {
    s32 sp38[3];
    s32 sp34[1];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 temp_r5;

    func_02002008(sp34, 0xA);
    func_020a1694(arg0 + 0x80, arg0 + 0x50, sp34);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a6b2c(sp2C, arg0 + 0x1C);
        func_02001970(sp28, 0x1000);
        temp_r5 = (s32) (func_020aa5f0(arg0 + 0x80, sp2C, sp28));
        func_020a6bcc(sp2C);
        if (temp_r5 != 0) {
            ((VC1 *) (((s8 *) arg0 + 0x80)))->v();
            func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov012_022245d0));
            func_020b61e8(&data_021ebfe2, 5, sp20);
            func_02002a58(sp20);
            return;
        }
        ((VC0 *) (((s8 *) arg0 + 0x80)))->v();
        func_020a7edc(sp38, &data_021ec7a8, arg0 + 0x50, 1, 1);
        func_020aa8d0(arg0 + 0x30, sp38);
        func_020aa800(sp38);
        func_02002008(sp1C, 5);
        func_020aa9e0(arg0 + 0x30, sp1C);
        func_020a8364(&data_021ec7a8, 0x4C2, 0, 0xD2, 1, 1, 1, 1);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov012_022245c8));
        func_02002008(sp18, 5);
        func_020a7674(arg0 + 0x1C, arg0 + 0x50, sp18, sp10);
        func_02002a58(sp10);
    }
}
}
