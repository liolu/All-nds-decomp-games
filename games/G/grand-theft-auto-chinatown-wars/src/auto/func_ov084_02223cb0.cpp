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
void func_020a3818(...);
void func_020bd4b0(...);
void func_020ad684(...);
void func_020a4e24(...);
s32 func_020aa570(...);
void func_020a6b2c(...);
void func_020a7e60(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020a6bcc(...);
void func_020aa758(...);
void func_02002008(...);
void func_020a7f1c(...);
void func_020af480(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov084_02225620;
extern M2C_UNK data_ov084_02225b70;

void func_ov084_02223cb0(s8 *arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];

    if (func_020a74d8(arg0 + 0x388) != 0) {
        func_020ad6bc(arg0 + 0x388);
    }
    func_020a3818(sp34, &data_ov084_02225620);
    func_020bd4b0(sp14, &data_021ebfe9, sp34, 0x28, 0xFFFF, 0);
    func_020ad684(arg0 + 0x388, sp14);
    func_020a4e24(sp14);
    if (func_020aa570(arg0 + 0x390) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x390)))->v();
    }
    func_020a6b2c(spC, arg0 + 0x388);
    func_020a7e60(sp28, &data_021ec7a8, spC, 4, 1);
    func_020aa8d0(arg0 + 0x390, sp28);
    func_020aa800(sp28);
    func_020a6bcc(spC);
    func_020aa758(sp1C, arg0 + 0x390);
    func_02002008(sp8, 1);
    func_020a7f1c(&data_021ec7a8, sp1C, 0xB, 0, sp8, 0);
    func_020aa800(sp1C);
    func_020af480(arg0, *(PAIR8 *) (&data_ov084_02225b70));
}
}
