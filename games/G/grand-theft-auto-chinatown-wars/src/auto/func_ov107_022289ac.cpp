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
void func_01fff558(...);
void func_ov107_02227f00(...);
void func_02002a58(...);
void func_ov107_0222896c(...);
void func_ov107_02228608(...);
void func_ov107_02228978(...);
void func_020a80cc(...);
void func_020a8364(...);
s32 func_020aa570(...);
void func_ov107_02227ec0(...);
void func_020a6b2c(...);
void func_020a7e60(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020a6bcc(...);
void func_02016c74(...);
void func_020aa758(...);
void func_02002008(...);
void func_020a7f1c(...);
void func_ov107_02228968(...);
void func_020a3818(...);
void func_ov107_02228b64(...);
void func_020a7770(...);
void func_020ace08(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov107_0222bfb4;
extern M2C_UNK data_ov107_0222bfe4;
extern M2C_UNK data_ov107_0222c3f8;
extern M2C_UNK data_ov107_0222c550;
extern M2C_UNK data_ov107_0222c558;
extern M2C_UNK data_ov107_0222c568;
extern M2C_UNK data_ov107_0222c570;
extern M2C_UNK data_ov107_0222cc20;

void func_ov107_022289ac(s32 arg0) {
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];

    func_01fff558(sp4C, arg0, *(PAIR8 *) (&data_ov107_0222c3f8));
    func_ov107_02227f00(arg0 + 0x750, sp4C);
    func_02002a58(sp4C);
    func_01fff558(sp44, arg0, *(PAIR8 *) (&data_ov107_0222c570));
    func_ov107_0222896c(arg0 + 0x184, sp44);
    func_02002a58(sp44);
    func_01fff558(sp3C, arg0, *(PAIR8 *) (&data_ov107_0222c568));
    func_ov107_02228608(arg0 + 0x5C4, sp3C);
    func_02002a58(sp3C);
    func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov107_0222cc20));
    func_ov107_02228978(arg0 + 0x7A8, sp34);
    func_02002a58(sp34);
    func_020a80cc(&data_021ec7a8, 1);
    func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 0, 1, 1, 1);
    if (func_020aa570(arg0 + 0x5B8) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x5B8)))->v();
    }
    func_ov107_02227ec0(sp2C, arg0 + 0x184);
    func_020a6b2c(sp24, sp2C);
    func_020a7e60(sp78, &data_021ec7a8, sp24, 4, 1);
    func_020aa8d0(arg0 + 0x5B8, sp78);
    func_020aa800(sp78);
    func_020a6bcc(sp24);
    func_02016c74(sp2C);
    func_020aa758(sp6C, arg0 + 0x5B8);
    func_02002008(sp20, 1);
    func_020a7f1c(&data_021ec7a8, sp6C, 9, 0, sp20, 0);
    func_020aa800(sp6C);
    func_ov107_02228968(&data_ov000_02217e78, 0);
    func_020a3818(sp54, &data_ov107_0222bfe4);
    func_020a3818(sp60, &data_ov107_0222bfb4);
    func_ov107_02228b64(arg0 + 0x648, sp60, sp54);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov107_0222c558));
    func_020a7770(&data_021ec67c, arg0 + 0x648, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov107_0222c550));
    func_020ace08(&data_021ec67c, sp10);
    func_02002a58(sp10);
}
}
