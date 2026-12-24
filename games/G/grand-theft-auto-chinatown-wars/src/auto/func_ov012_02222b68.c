/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
void func_020b7cc0();
s32 func_020b7bf4();
void func_020b7b9c();
void func_02002008();
void func_02001970();
void func_02001c34();
void func_02001ff8();
void func_01ff91c0();
void func_020a6cb4();
void func_020b410c();
extern M2C_UNK data_021ebfe9;

void func_ov012_02222b68(void *arg0) {
    s32 sp94[3];
    s32 sp88[3];
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];

    func_020bcfa0(sp38, &data_021ebfe9, arg0 + 0x40, 0, 1, 0);
    func_020b785c(arg0 + 0x38, sp38);
    func_02016c74(sp38);
    func_020a6d30(arg0 + 0x38, arg0 + 0x48, 0, 0);
    func_020b40d4(arg0 + 0x38, M2C_FIELD(arg0, s32 *, 0x54));
    func_020b7cc0(arg0 + 0x38, 0x64);
    if (func_020b7bf4(arg0 + 0x38) != 1) {
        func_020b7b9c(arg0 + 0x38, 1);
        if (M2C_FIELD(arg0, u8 *, 0x58) == 1) {
            func_02002008(sp30, 0);
            func_02002008(sp34, 0);
            func_02001970(sp2C, 0x2800);
            func_02001c34(sp7C, sp34, sp30, sp2C);
            func_02001ff8(sp88, arg0 + 0x48);
            func_01ff91c0(sp94, sp88, sp7C);
            func_020a6d30(arg0 + 0x38, sp94, 0, 0);
            func_02002008(sp20, M2C_FIELD(arg0, s32 *, 0x54));
            func_02002008(sp24, 0);
            func_02002008(sp28, 0xB4);
            func_02001c34(sp70, sp28, sp24, sp20);
            func_020a6cb4(arg0 + 0x38, sp70);
        }
        func_020b410c(arg0 + 0x38, 1);
        return;
    }
    func_02002008(sp14, 1);
    func_02002008(sp18, 0);
    func_02002008(sp1C, 0);
    func_02001c34(sp4C, sp1C, sp18, sp14);
    func_02001ff8(sp58, arg0 + 0x48);
    func_01ff91c0(sp64, sp58, sp4C);
    func_020a6d30(arg0 + 0x38, sp64, 0, 0);
    func_02002008(sp8, M2C_FIELD(arg0, s32 *, 0x54));
    func_02002008(spC, 0x5A);
    func_02002008(sp10, 0);
    func_02001c34(sp40, sp10, spC, sp8);
    func_020a6cb4(arg0 + 0x38, sp40);
    func_020b410c(arg0 + 0x38, 1);
}
