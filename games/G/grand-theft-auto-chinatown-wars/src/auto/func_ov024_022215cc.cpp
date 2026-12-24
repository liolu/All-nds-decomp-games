/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8(...);
void func_020ad6bc(...);
s32 func_020aa570(...);
s32 func_020b7774(...);
void func_02001ff8(...);
void func_020bd448(...);
void func_020ad684(...);
void func_020a4e24(...);
void func_020af480(...);
void func_020a6b2c(...);
void func_020a7e60(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020a6bcc(...);
void func_020aa758(...);
void func_02002008(...);
void func_020a7f1c(...);
void func_01fff558(...);
void func_020ad6f0(...);
void func_02002a58(...);
void func_02001970(...);
void func_020a7600(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov024_02226628;
extern M2C_UNK data_ov024_02226630;
extern M2C_UNK data_ov024_02226638;

void func_ov024_022215cc(s8 *arg0) {
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020ad6bc(arg0 + 0x1C);
    }
    if (func_020aa570(arg0 + 0x34) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
    }
    if (func_020b7774(0, 0x64) < 0x46) {
        func_02001ff8(sp60, arg0 + 0x28);
        func_020bd448(sp34, &data_021ebfe9, 1, sp60, 0x64, -1, 0);
        func_020ad684(arg0 + 0x1C, sp34);
        func_020a4e24(sp34);
    } else {
        func_02001ff8(sp54, arg0 + 0x28);
        func_020bd448(sp2C, &data_021ebfe9, 2, sp54, 0x64, -1, 0);
        func_020ad684(arg0 + 0x1C, sp2C);
        func_020a4e24(sp2C);
    }
    if (func_020a74d8(arg0 + 0x1C) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov024_02226638));
        return;
    }
    func_020a6b2c(sp24, arg0 + 0x1C);
    func_020a7e60(sp48, &data_021ec7a8, sp24, 4, 1);
    func_020aa8d0(arg0 + 0x34, sp48);
    func_020aa800(sp48);
    func_020a6bcc(sp24);
    func_020aa758(sp3C, arg0 + 0x34);
    func_02002008(sp20, 1);
    func_020a7f1c(&data_021ec7a8, sp3C, 0xB, 0, sp20, 0);
    func_020aa800(sp3C);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov024_02226630));
    func_020ad6f0(arg0 + 0x1C, sp18);
    func_02002a58(sp18);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov024_02226628));
    func_02001970(sp14, 0x64000);
    func_020a7600(arg0 + 0x1C, &data_021ec67c, sp14, spC);
    func_02002a58(spC);
}
}
