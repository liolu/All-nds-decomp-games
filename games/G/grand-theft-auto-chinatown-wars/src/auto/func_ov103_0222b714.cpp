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
s32 func_020aa570(...);
void func_020a3818(...);
void func_020bd448(...);
void func_020ad684(...);
void func_020a4e24(...);
void func_020a7edc(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_02002008(...);
void func_020aa9e0(...);
void func_020aa654(...);
void func_020aa9f0(...);
void func_020aa758(...);
void func_02001c34(...);
void func_020a6e68(...);
void func_020a8160(...);
void func_01fff558(...);
void func_020a7808(...);
void func_02002a58(...);
void func_020ace18(...);
void func_020a8364(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov103_0222da80;
extern M2C_UNK data_ov103_0222da98;
extern M2C_UNK data_ov103_0222db94;
extern M2C_UNK data_ov103_0222dc24;
extern M2C_UNK data_ov103_0222e1d0;
extern M2C_UNK data_ov103_0222e1d8;

void func_ov103_0222b714(s8 *arg0) {
    s32 sp94[3];
    s32 sp88[3];
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];

    if (func_020aa570(arg0 + 0x1D4) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1D4)))->v();
    }
    if (M2C_FIELD(arg0, u8 *, 0x3324) == 0) {
        M2C_FIELD(arg0, u8 *, 0x3324) = (u8) (1U);
        func_020a3818(sp94, &data_ov103_0222dc24);
        func_020bd448(sp38, &data_021ebfe9, 1, sp94, 0xC8, -1, 0);
        func_020ad684(arg0 + 0x164, sp38);
        func_020a4e24(sp38);
        func_020a3818(sp88, &data_ov103_0222da80);
        func_020bd448(sp30, &data_021ebfe9, 2, sp88, 0xC8, -1, 0);
        func_020ad684(arg0 + 0x16C, sp30);
        func_020a4e24(sp30);
    }
    func_020a3818(sp7C, &data_ov103_0222db94);
    func_020a7edc(sp70, &data_021ec7a8, sp7C, 1, 1);
    func_020aa8d0(arg0 + 0x1D4, sp70);
    func_020aa800(sp70);
    func_02002008(sp2C, 5);
    func_020aa9e0(arg0 + 0x1D4, sp2C);
    func_020aa654(arg0 + 0x1D4, 1);
    func_020aa9f0(arg0 + 0x1D4, 1);
    func_020aa758(sp40, arg0 + 0x1D4);
    func_020a3818(sp4C, &data_ov103_0222da98);
    func_02002008(sp20, 0);
    func_02002008(sp24, 0);
    func_02002008(sp28, 0xA);
    func_02001c34(sp58, sp28, sp24, sp20);
    func_020a6e68(sp64, &data_021ec67c, sp58);
    func_020a8160(&data_021ec7a8, sp64, sp4C, 0, 0x4D6, 7, sp40);
    func_020aa800(sp40);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov103_0222e1d8));
    func_020a7808(&data_021ec67c, arg0 + 0x1D4, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov103_0222e1d0));
    func_020ace18(&data_021ec67c, sp10);
    func_02002a58(sp10);
    func_020a8364(&data_021ec7a8, 0x4C6, 0, 0xD2, 0, 1, 1, 1);
}
}
