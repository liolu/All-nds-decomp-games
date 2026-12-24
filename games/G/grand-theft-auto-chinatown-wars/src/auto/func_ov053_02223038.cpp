/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454(...);
void func_020b01d8(...);
s32 func_020b7774(...);
void func_02002008(...);
void func_020a3818(...);
s32 func_020be358(...);
void func_020af480(...);
void func_020a1694(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020a723c(...);
void func_020b8bfc(...);
void func_020b7848(...);
void func_020bcec4(...);
void func_020abc28(...);
void func_02016c68(...);
void func_020ac40c(...);
void func_020a6b2c(...);
void func_020a7e60(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020a6bcc(...);
void func_020b7dd0(...);
void func_020b7f50(...);
void func_020b7d30(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov053_0222611c;
extern M2C_UNK data_ov053_02226154;
extern M2C_UNK data_ov053_0222622c;
extern M2C_UNK data_ov053_02226760;
extern M2C_UNK data_ov053_02226768;

void func_ov053_02223038(s32 arg0, s32 arg1) {
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];

    func_020af454(arg0);
    func_020b01d8(arg0 + 0x64, arg1);
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (func_020b7774(0, 2));
    func_02002008(sp38, 5);
    func_020a3818(sp6C, (s32) ((M2C_UNK *) ((s8 *) &data_ov053_0222622c + (0xC * M2C_FIELD(arg0, s32 *, 0x38)))));
    if (func_020be358(&data_021ebfe9, sp6C, sp38, 0) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov053_02226768));
        return;
    }
    func_020af454(arg0);
    M2C_FIELD(arg0, s8 *, 0x25) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x24) = (s8) (1);
    M2C_FIELD(arg0, s8 *, 0x26) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x27) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x28) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x29) = (s8) (1);
    M2C_FIELD(arg0, s8 *, 0x2A) = (s8) (0);
    func_02002008(sp34, 7);
    func_020a3818(sp60, &data_ov053_02226154);
    func_020a1694(arg0 + 0x1C, sp60, sp34);
    func_020bcfa0(sp2C, &data_021ebfe9, arg0 + 0x64, 0, 1, 0);
    func_020b785c(arg0 + 0x5C, sp2C);
    func_02016c74(sp2C);
    func_020a3818(sp54, (s32) ((M2C_UNK *) ((s8 *) &data_ov053_0222622c + (0xC * M2C_FIELD(arg0, s32 *, 0x38)))));
    func_020a6d30(arg0 + 0x5C, sp54, 0, 0);
    func_020b40d4(arg0 + 0x5C, *((M2C_UNK *) ((s8 *) &data_ov053_0222611c + (M2C_FIELD(arg0, s32 *, 0x38) * 4))));
    func_020a723c(arg0 + 0x5C, 1);
    func_020b8bfc(arg0 + 0x5C, 0x64);
    func_020b7848(sp24, arg0 + 0x5C);
    func_020bcec4(sp1C, &data_021ebfe9, 1, sp24, 0, 0, 3);
    func_020abc28(arg0 + 0x54, sp1C);
    func_02016c68(sp1C);
    func_02016c74(sp24);
    func_020ac40c(arg0 + 0x54, 0);
    func_020a6b2c(sp14, arg0 + 0x5C);
    func_020a7e60(sp48, &data_021ec7a8, sp14, 4, 1);
    func_020aa8d0(arg0 + 0x44, sp48);
    func_020aa800(sp48);
    func_020a6bcc(sp14);
    func_020b7dd0(arg0 + 0x5C, 1);
    func_02002008(spC, 1);
    func_02002008(sp10, 0x28);
    func_020a3818(sp3C, &data_ov053_02226154);
    func_020b7f50(arg0 + 0x5C, sp3C, 0, 1, 0, sp10, spC);
    func_020b7d30(arg0 + 0x5C, 0x78);
    func_020af480(arg0, *(PAIR8 *) (&data_ov053_02226760));
}
}
