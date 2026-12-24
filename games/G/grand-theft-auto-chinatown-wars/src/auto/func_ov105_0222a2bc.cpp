/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020a2e2c(...);
void func_020a3818(...);
void func_ov105_02226074(...);
void func_020a17e8(...);
void func_020a1674(...);
void func_020a1664(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020b8824(...);
void func_020a6d30(...);
void func_020a7564(...);
void func_020b7848(...);
void func_020bcec4(...);
void func_020abc28(...);
void func_02016c68(...);
void func_020af7e4(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov105_0222bd08;
extern M2C_UNK data_ov105_0222bd14;
extern M2C_UNK data_ov105_0222bd20;
extern M2C_UNK data_ov105_0222bde0;

void func_ov105_0222a2bc(s8 *arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020a2e2c(1, 0);
    func_020a3818(sp3C, &data_ov105_0222bd14);
    func_020a3818(sp48, &data_ov105_0222bd08);
    func_ov105_02226074(arg0 + 0x60, sp48, sp3C);
    func_020a17e8(arg0 + 0x60, 1, 1, 0, 0, 0);
    func_020a1674(arg0 + 0x60, 1);
    func_020a1664(arg0 + 0x60, 1);
    func_020bcfa0(sp1C, &data_021ebfe9, arg0 + 0x40, 0, 1, 0);
    func_020b785c(arg0 + 0x48, sp1C);
    func_02016c74(sp1C);
    func_020b8824(arg0 + 0x48, 3);
    func_020a3818(sp30, &data_ov105_0222bd20);
    func_020a6d30(arg0 + 0x48, sp30, 0, 0);
    func_020a3818(sp24, &data_ov105_0222bde0);
    func_020a7564(arg0 + 0x48, sp24);
    func_020b7848(sp14, arg0 + 0x48);
    func_020bcec4(spC, &data_021ebfe9, 1, sp14, -1, 0, 0);
    func_020abc28(arg0 + 0x50, spC);
    func_02016c68(spC);
    func_02016c74(sp14);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x18);
}
}
