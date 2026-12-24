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
void func_020a8444(...);
void func_020a8364(...);
void func_ov107_02228968(...);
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
void func_01fff558(...);
void func_ov107_02227f00(...);
void func_02002a58(...);
void func_ov107_0222896c(...);
void func_ov107_02228608(...);
void func_ov107_02228978(...);
void func_020ace08(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov107_0222c370;
extern M2C_UNK data_ov107_0222c5a0;
extern M2C_UNK data_ov107_0222c7e0;
extern M2C_UNK data_ov107_0222c808;
extern M2C_UNK data_ov107_0222c830;

void func_ov107_022287fc(s8 *arg0) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a8444(&data_021ec7a8);
    func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xD2, 0, 1, 1, 1);
    func_ov107_02228968(&data_ov000_02217e78, 0);
    if (func_020aa570(arg0 + 0x5B8) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x5B8)))->v();
    }
    func_ov107_02227ec0(sp44, arg0 + 0x184);
    func_020a6b2c(sp3C, sp44);
    func_020a7e60(sp58, &data_021ec7a8, sp3C, 4, 1);
    func_020aa8d0(arg0 + 0x5B8, sp58);
    func_020aa800(sp58);
    func_020a6bcc(sp3C);
    func_02016c74(sp44);
    func_020aa758(sp4C, arg0 + 0x5B8);
    func_02002008(sp38, 1);
    func_020a7f1c(&data_021ec7a8, sp4C, 9, 0, sp38, 0);
    func_020aa800(sp4C);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov107_0222c370));
    func_ov107_02227f00(arg0 + 0x750, sp30);
    func_02002a58(sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov107_0222c808));
    func_ov107_0222896c(arg0 + 0x184, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov107_0222c5a0));
    func_ov107_02228608(arg0 + 0x5C4, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov107_0222c830));
    func_ov107_02228978(arg0 + 0x7A8, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov107_0222c7e0));
    func_020ace08(&data_021ec67c, sp10);
    func_02002a58(sp10);
}
}
