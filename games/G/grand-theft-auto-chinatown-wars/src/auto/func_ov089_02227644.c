/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b01d8();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020b7bc4();
void func_020b8824();
void func_020a71f4();
void func_020a7564();
void func_020bcdb4();
void func_020abc28();
void func_02016c68();
void func_020abd84();
void func_020abdb8();
void func_020a719c();
void func_020a6f74();
void func_020ac40c();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov089_02229210;
extern M2C_UNK data_ov089_0222921c;
extern M2C_UNK data_ov089_02229228;

void func_ov089_02227644(void *arg0, s32 arg1) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];

    func_020b01d8(arg0 + 0x24, arg1);
    func_020bcfa0(sp10, &data_021ebfe9, arg0 + 0x24, 0, 1, 0);
    func_020b785c(arg0 + 0x1C, sp10);
    func_02016c74(sp10);
    func_020a3818(sp30, &data_ov089_02229228);
    func_020a6d30(arg0 + 0x1C, sp30, 0, 0);
    func_020b7bc4(arg0 + 0x1C, 1);
    func_020b8824(arg0 + 0x1C, 8);
    func_020a71f4(arg0 + 0x1C, 0);
    func_020a3818(sp24, &data_ov089_0222921c);
    func_020a7564(arg0 + 0x1C, sp24);
    func_020bcdb4(sp8, &data_021ebfe9, 6, 0xD, 0);
    func_020abc28(arg0 + 0x2C, sp8);
    func_02016c68(sp8);
    func_020a3818(sp18, &data_ov089_02229210);
    func_020abd84(arg0 + 0x2C, sp18, 1);
    func_020abdb8(arg0 + 0x2C, -0x5A);
    func_020a719c(arg0 + 0x2C, 0);
    func_020a6f74(arg0 + 0x2C, 1);
    func_020ac40c(arg0 + 0x2C, 0);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s8 *, 0x40)  = 0;
}
