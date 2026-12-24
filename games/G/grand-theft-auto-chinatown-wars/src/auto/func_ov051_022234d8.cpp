/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020a3818(...);
void func_ov051_02222260(...);
void func_020a1674(...);
void func_020a1664(...);
void func_020a17e8(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020bcdb4(...);
void func_020abc28(...);
void func_02016c68(...);
void func_020abd84(...);
void func_020abdb8(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020b7dd0(...);
void func_020ac720(...);
void func_02016c80(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov051_0222d528;
extern M2C_UNK data_ov051_0222d534;
extern M2C_UNK data_ov051_0222d5e8;
extern M2C_UNK data_ov051_0222d60c;
extern M2C_UNK data_ov051_0222d624;

void func_ov051_022234d8(s32 arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];

    func_020a3818(sp3C, &data_ov051_0222d534);
    func_020a3818(sp48, &data_ov051_0222d528);
    func_ov051_02222260(arg0 + 0x54, sp48, sp3C);
    func_020a1674(arg0 + 0x54, 1);
    func_020a1664(arg0 + 0x54, 1);
    func_020a17e8(arg0 + 0x54, 1, 1, 0, 1, 0);
    func_020bcfa0(sp10, &data_021ebfe9, arg0 + 0x4C, 0, 1, 0);
    func_020b785c(arg0 + 0x44, sp10);
    func_02016c74(sp10);
    func_020bcdb4(sp8, &data_021ebfe9, 1, 4, 0);
    func_020abc28(arg0 + 0x34, sp8);
    func_02016c68(sp8);
    func_020a3818(sp30, &data_ov051_0222d624);
    func_020abd84(arg0 + 0x34, sp30, 1);
    func_020abdb8(arg0 + 0x34, 0xA0);
    func_020a3818(sp24, &data_ov051_0222d5e8);
    func_020a6d30(arg0 + 0x44, sp24, 0, 0);
    func_020b40d4(arg0 + 0x44, 0x5A);
    func_020b7dd0(arg0 + 0x44, 1);
    func_020a3818(sp18, &data_ov051_0222d60c);
    func_020ac720(arg0 + 0x3C, sp18, 0x20100000);
    func_02016c80(arg0 + 0x68);
}
}
