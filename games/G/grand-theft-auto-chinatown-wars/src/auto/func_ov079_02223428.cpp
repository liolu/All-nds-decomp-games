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
void func_020a3818(...);
void func_020a7edc(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020aa758(...);
void func_02002008(...);
void func_020a7f1c(...);
void func_020aa9e0(...);
void func_020a8108(...);
void func_020a854c(...);
void func_020a8364(...);
void func_01fff558(...);
void func_020a7650(...);
void func_02002a58(...);
void func_020ace18(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov079_02224448;
extern M2C_UNK data_ov079_022244e4;
extern M2C_UNK data_ov079_022247c8;
extern M2C_UNK data_ov079_022247d0;
extern M2C_UNK data_ov079_022249c8;
extern M2C_UNK data_ov079_022249d0;
extern M2C_UNK data_ov079_022249e0;

void func_ov079_02223428(s8 *arg0) {
    s32 spB0[3];
    s32 spA4[3];
    s32 sp98[3];
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp3C[2];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];

    ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    func_020a3818(spB0, &data_ov079_02224448);
    func_020a7edc(spA4, &data_021ec7a8, spB0, 1, 1);
    func_020aa8d0(arg0 + 0x1C, spA4);
    func_020aa800(spA4);
    func_020aa758(sp98, arg0 + 0x1C);
    func_02002008(sp4C, 1);
    func_020a7f1c(&data_021ec7a8, sp98, 7, 0, sp4C, 0);
    func_020aa800(sp98);
    func_02002008(sp48, 5);
    func_020aa9e0(arg0 + 0x1C, sp48);
    func_020aa758(sp80, arg0 + 0x1C);
    func_020a3818(sp8C, &data_ov079_02224448);
    func_020a8108(&data_021ec7a8, sp8C, 0, 0x4D2, 7, sp80);
    func_020aa800(sp80);
    if (M2C_FIELD(arg0, u8 *, 0x269) == 0) {
        M2C_FIELD(arg0, u8 *, 0x269) = (u8) (1U);
        func_020a854c(&data_021ec7a8, 0x4CF, 0, 0xD2, 0, 1);
    }
    func_020a8364(&data_021ec7a8, 0x4C2, 0, 0xF0, 1, 1, 1, 1);
    func_01fff558(sp3C, arg0, *(PAIR8 *) (&data_ov079_022249e0));
    func_02002008(sp44, 0x28);
    func_020a3818(sp74, &data_ov079_022244e4);
    func_020a7650(arg0 + 0x48, sp74, sp44, sp3C);
    func_02002a58(sp3C);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov079_022249d0));
    func_02002008(sp38, 5);
    func_020a3818(sp68, &data_ov079_022244e4);
    func_020a7650(arg0 + 0x48, sp68, sp38, sp30);
    func_02002a58(sp30);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov079_022249c8));
    func_02002008(sp2C, 0xA);
    func_020a3818(sp5C, &data_ov079_022244e4);
    func_020a7650(arg0 + 0x48, sp5C, sp2C, sp24);
    func_02002a58(sp24);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov079_022247d0));
    func_02002008(sp20, 0xC);
    func_020a3818(sp50, &data_ov079_022244e4);
    func_020a7650(arg0 + 0x48, sp50, sp20, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov079_022247c8));
    func_020ace18(&data_021ec67c, sp10);
    func_02002a58(sp10);
}
}
