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
void func_020a8364(...);
s32 func_020aa570(...);
void func_020a6b2c(...);
void func_020a7e60(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020a6bcc(...);
void func_020a6cf8(...);
void func_02001970(...);
void func_020a1694(...);
void func_020aa758(...);
void func_02002008(...);
void func_020a7f1c(...);
s32 func_020aa5f0(...);
void func_ov103_0222b2c8(...);
void func_01fff558(...);
void func_020a7808(...);
void func_02002a58(...);
void func_020ace08(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov103_0222e1b8;
extern M2C_UNK data_ov103_0222e1c0;

void func_ov103_0222b3b4(s8 *arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;

    func_020a8364(&data_021ec7a8, 0x4CC, 0, 0xD2, 0, 1, 1, 1);
    if (func_020aa570(arg0 + 0x188) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x188)))->v();
    }
    if (func_020aa570(arg0 + 0x194) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x194)))->v();
    }
    func_020a6b2c(sp34, arg0 + 0x17C);
    func_020a7e60(sp54, &data_021ec7a8, sp34, 4, 1);
    func_020aa8d0(arg0 + 0x188, sp54);
    func_020aa800(sp54);
    func_020a6bcc(sp34);
    func_020a6cf8(sp48, arg0 + 0x17C);
    func_02001970(sp30, 0x5000);
    func_020a1694(arg0 + 0x194, sp48, sp30);
    func_020aa758(sp3C, arg0 + 0x188);
    func_02002008(sp2C, 1);
    func_020a7f1c(&data_021ec7a8, sp3C, 0xB, 0, sp2C, 0);
    func_020aa800(sp3C);
    func_020a6b2c(sp24, &data_021ec67c);
    func_02001970(sp20, 0x1000);
    temp_r5 = (s32) (func_020aa5f0(arg0 + 0x194, sp24, sp20));
    func_020a6bcc(sp24);
    if (temp_r5 != 0) {
        func_ov103_0222b2c8(arg0);
        return;
    }
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov103_0222e1c0));
    func_020a7808(&data_021ec67c, arg0 + 0x194, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov103_0222e1b8));
    func_020ace08(&data_021ec67c, sp10);
    func_02002a58(sp10);
}
}
