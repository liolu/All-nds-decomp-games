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
void func_020ada7c(...);
void func_020b7b9c(...);
s32 func_020aa570(...);
void func_020a6b2c(...);
void func_020a7e60(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020a6bcc(...);
void func_020aa758(...);
void func_02002008(...);
void func_020a7f1c(...);
void func_020aa9e0(...);
void func_020a8364(...);
void func_01fff558(...);
void func_020ace08(...);
void func_02002a58(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov090_02227c60;

void func_ov090_02222250(s8 *arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];

    func_020ada7c(&data_021ec67c, 1, 1);
    func_020b7b9c(arg0 + 0x1C, 0);
    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if (func_020aa570(arg0 + 0xE0) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xE0)))->v();
    }
    func_020a6b2c(sp20, arg0 + 0x1C);
    func_020a7e60(sp34, &data_021ec7a8, sp20, 1, 1);
    func_020aa8d0(arg0 + 0xE0, sp34);
    func_020aa800(sp34);
    func_020a6bcc(sp20);
    func_020aa758(sp28, arg0 + 0xE0);
    func_02002008(sp1C, 1);
    func_020a7f1c(&data_021ec7a8, sp28, 5, 0, sp1C, 0);
    func_020aa800(sp28);
    func_02002008(sp18, 6);
    func_020aa9e0(arg0 + 0xE0, sp18);
    func_020a8364(&data_021ec7a8, 0x4C9, 0, 0x12C, 1, 1, 1, 1);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov090_02227c60));
    func_020ace08(&data_021ec67c, sp10);
    func_02002a58(sp10);
}
}
