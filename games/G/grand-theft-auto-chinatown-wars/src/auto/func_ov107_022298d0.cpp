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
void func_020a854c(...);
void func_020a8364(...);
void func_020a80cc(...);
s32 func_020aa570(...);
void func_020a3818(...);
void func_020a7edc(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020aa758(...);
void func_020a8108(...);
s32 func_020a3da8(...);
void func_01fff558(...);
void func_ov107_022299f4(...);
void func_02002a58(...);
void func_02001970(...);
void func_020a7674(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov107_0222bfd8;
extern M2C_UNK data_ov107_0222bff0;
extern M2C_UNK data_ov107_0222c500;
extern M2C_UNK data_ov107_0222c508;

void func_ov107_022298d0(s8 *arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];

    M2C_FIELD(arg0, s32 *, 0x5B0) = (s32) (1);
    func_020a854c(&data_021ec7a8, 0x4C2, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4C6, 0, 0xD2, 0, 1, 1, 1);
    func_020a80cc(&data_021ec7a8, 1);
    if (func_020aa570(arg0 + 0x5B8) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x5B8)))->v();
    }
    func_020a3818(sp54, &data_ov107_0222bfd8);
    func_020a7edc(sp48, &data_021ec7a8, sp54, 1, 1);
    func_020aa8d0(arg0 + 0x5B8, sp48);
    func_020aa800(sp48);
    func_020aa758(sp30, arg0 + 0x5B8);
    func_020a3818(sp3C, &data_ov107_0222bfd8);
    func_020a8108(&data_021ec7a8, sp3C, 0, 0x4C4, 7, sp30);
    func_020aa800(sp30);
    if (func_020a3da8(&data_ov000_02217e78) != 0) {
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov107_0222c508));
        func_ov107_022299f4(&data_ov000_02217e78, sp1C);
        func_02002a58(sp1C);
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov107_0222c500));
    func_020a3818(sp24, &data_ov107_0222bff0);
    func_02001970(sp18, 0x64000);
    func_020a7674(&data_021ec67c, sp24, sp18, sp10);
    func_02002a58(sp10);
}
}
