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
void func_020a8364(...);
s32 func_020aa570(...);
void func_020a80cc(...);
void func_020a3818(...);
void func_020a7edc(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020aa758(...);
void func_020a8108(...);
void func_01fff558(...);
void func_02001970(...);
void func_020a7650(...);
void func_02002a58(...);
void func_020ace18(...);
void func_ov107_02228608(...);
void func_ov107_02227f00(...);
void func_ov107_02228614(...);
void func_ov107_02227ec0(...);
void func_02002008(...);
void func_020a7674(...);
void func_02016c74(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov107_0222bff0;
extern M2C_UNK data_ov107_0222c050;
extern M2C_UNK data_ov107_0222c498;
extern M2C_UNK data_ov107_0222c5e8;
extern M2C_UNK data_ov107_0222c5f0;
extern M2C_UNK data_ov107_0222c600;
extern M2C_UNK data_ov107_0222c608;
extern M2C_UNK data_ov107_0222c8d0;

void func_ov107_02228420(s8 *arg0) {
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp4C[1];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];

    M2C_FIELD(arg0, s32 *, 0x5B0) = (s32) (5);
    if (M2C_FIELD(arg0, u8 *, 0x624) != 0) {
        func_020a8364(&data_021ec7a8, 0x4CB, 0, 0xD2, 0, 1, 1, 1);
        M2C_FIELD(arg0, u8 *, 0x624) = (u8) (0U);
    } else {
        func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xD2, 0, 1, 1, 1);
    }
    if (func_020aa570(arg0 + 0x5B8) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x5B8)))->v();
    }
    func_020a80cc(&data_021ec7a8, 1);
    func_020a3818(sp8C, &data_ov107_0222c050);
    func_020a7edc(sp80, &data_021ec7a8, sp8C, 1, 1);
    func_020aa8d0(arg0 + 0x5B8, sp80);
    func_020aa800(sp80);
    func_020aa758(sp68, arg0 + 0x5B8);
    func_020a3818(sp74, &data_ov107_0222c050);
    func_020a8108(&data_021ec7a8, sp74, 0, 0x4C5, 7, sp68);
    func_020aa800(sp68);
    if (M2C_FIELD(arg0, u8 *, 0x5AD) == 0) {
        func_01fff558(sp44, arg0, *(PAIR8 *) (&data_ov107_0222c498));
        func_020a3818(sp5C, &data_ov107_0222bff0);
        func_02001970(sp4C, 0x96000);
        func_020a7650(&data_021ec67c, sp5C, sp4C, sp44);
        func_02002a58(sp44);
    }
    func_01fff558(sp3C, arg0, *(PAIR8 *) (&data_ov107_0222c608));
    func_020ace18(&data_021ec67c, sp3C);
    func_02002a58(sp3C);
    func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov107_0222c600));
    func_ov107_02228608(arg0 + 0x5C4, sp34);
    func_02002a58(sp34);
    func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov107_0222c8d0));
    func_ov107_02227f00(arg0 + 0x750, sp2C);
    func_02002a58(sp2C);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov107_0222c5f0));
    func_ov107_02228614(arg0 + 0x184, sp24);
    func_02002a58(sp24);
    func_ov107_02227ec0(sp1C, arg0 + 0x184);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov107_0222c5e8));
    func_02002008(sp18, 5);
    func_020a3818(sp50, &data_ov107_0222c050);
    func_020a7674(sp1C, sp50, sp18, sp10);
    func_02002a58(sp10);
    func_02016c74(sp1C);
}
}
