/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cf0();
void func_020a2e2c();
void func_02002008();
void func_02001970();
void func_02001c34();
void func_020a3818();
s32 func_020a1988();
void func_01ff91c0();
void func_020a1b58();
void func_02016cbc();
void func_020ad194();
void func_020a719c();
void func_020abd84();
void func_020abdb8();
void func_020a1694();
void func_020a17e8();
void func_ov088_02226ff8();
void func_020abf64();
void func_020abf90();
void func_020ac720();
s32 func_020c0524();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
s32 func_02016cd0();
void func_02016c80();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02219fc8;
extern M2C_UNK data_ov088_02229df4;
extern M2C_UNK data_ov088_02229e24;
extern M2C_UNK data_ov088_02229e30;
extern M2C_UNK data_ov088_0222aa80;
extern M2C_UNK data_ov088_0222aa88;
extern M2C_UNK data_ov088_0222af1c;

void func_ov088_02228994(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp94[3];
    s32 sp88[3];
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r7;

    func_02016cf0(arg0, &data_ov088_0222af1c);
    func_020a2e2c(1, 0);
    func_02002008(sp1C, 0);
    func_02002008(sp20, 0);
    func_02001970(sp24, -0x1E66);
    func_02001c34(sp58, sp24, sp20, sp1C);
    func_020a3818(sp64, &data_ov088_02229e24);
    func_02002008(sp28, 0x12);
    func_02002008(sp2C, 0);
    func_02001970(sp30, -0x2000);
    func_02001c34(sp7C, sp30, sp2C, sp28);
    func_020a3818(sp88, &data_ov088_02229e24);
    temp_r7 = func_020a1988(0);
    func_01ff91c0(sp94, sp88, sp7C);
    func_01ff91c0(sp70, sp64, sp58);
    func_020a1b58(temp_r7, sp94, sp70, 0, 0);
    func_02016cbc(arg0 + 0x40, arg1);
    func_02016cbc(arg0 + 0x48, arg2);
    func_020ad194(&data_021ec67c);
    func_020a719c(&data_021ec67c, 1);
    func_020a3818(sp4C, &data_ov088_02229e30);
    func_020abd84(&data_021ec67c, sp4C, 1);
    func_020abdb8(&data_021ec67c, 0x5A);
    func_020a3818(sp40, &data_ov088_02229df4);
    func_02001970(sp18, 0xA000);
    func_020a1694(arg0 + 0x38, sp40, sp18);
    func_020a17e8(arg0 + 0x38, 1, 1, 0, 0, 0);
    func_ov088_02226ff8(&data_ov000_02219fc8);
    func_020abf64(&data_021ec67c, 0);
    func_020abf90(&data_021ec67c, 1);
    func_020a3818(sp34, &data_ov088_02229e24);
    func_020ac720(&data_021ec67c, sp34, 0x100000);
    if (func_020c0524(&data_021ebfe9) == 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov088_0222aa88));
        func_020b61e8(&data_021ebfe2, 0x2D, sp10);
        func_02002a58(sp10);
        return;
    }
    if (func_02016cd0(arg0 + 0x40) != 0) {
        func_02016c80(arg0 + 0x40);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov088_0222aa80));
    func_020b61e8(&data_021ebfe2, 0x4B, sp8);
    func_02002a58(sp8);
}
