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
void func_ov103_02228f7c(...);
s32 func_020aa570(...);
void func_020a3818(...);
void func_020a7edc(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_02002008(...);
void func_020aa9e0(...);
void func_020aa654(...);
void func_020aa9f0(...);
void func_01fff558(...);
void func_020ace18(...);
void func_02002a58(...);
s32 func_020a74d8(...);
void func_020a6b2c(...);
void func_02001970(...);
s32 func_020aa5f0(...);
void func_020a6bcc(...);
void func_ov103_0222a954(...);
void func_020a7808(...);
void func_020a8364(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov103_0222db88;
extern M2C_UNK data_ov103_0222e538;
extern M2C_UNK data_ov103_0222e5b8;

void func_ov103_0222a9bc(s8 *arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 temp_r5;

    func_ov103_02228f7c(arg0 + 0x32F0);
    if (func_020aa570(arg0 + 0x23C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x23C)))->v();
    }
    if (func_020aa570(arg0 + 0x230) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x230)))->v();
    }
    func_020a3818(sp3C, &data_ov103_0222db88);
    func_020a7edc(sp30, &data_021ec7a8, sp3C, 1, 1);
    func_020aa8d0(arg0 + 0x230, sp30);
    func_020aa800(sp30);
    func_02002008(sp2C, 3);
    func_020aa9e0(arg0 + 0x230, sp2C);
    func_020aa654(arg0 + 0x230, 1);
    func_020aa9f0(arg0 + 0x230, 1);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov103_0222e538));
    func_020ace18(&data_021ec67c, sp24);
    func_02002a58(sp24);
    if (func_020a74d8(arg0 + 0x1B4) != 0) {
        func_020a6b2c(sp1C, &data_021ec67c);
        func_02001970(sp18, 0x1000);
        temp_r5 = (s32) (func_020aa5f0(arg0 + 0x230, sp1C, sp18));
        func_020a6bcc(sp1C);
        if (temp_r5 != 0) {
            func_ov103_0222a954(arg0);
            return;
        }
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov103_0222e5b8));
        func_020a7808(arg0 + 0x1B4, arg0 + 0x230, sp10);
        func_02002a58(sp10);
        func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xD2, 0, 1, 1, 1);
    }
}
}
