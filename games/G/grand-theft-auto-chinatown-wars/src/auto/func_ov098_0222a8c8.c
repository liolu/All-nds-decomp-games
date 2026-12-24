/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a719c();
void func_020b8824();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020b8c48();
void func_020b8bfc();
void func_020a75ac();
void func_020b7848();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
void func_020ad0b8();
void func_020ac40c();
void func_020ad15c();
void func_020abf54();
void func_020a723c();
void func_020abffc();
s32 func_ov098_0222a62c();
void func_020ac2f0();
void func_020ad218();
void func_020ad208();
void func_020ac300();
void func_020ac32c();
void func_020ace88();
s32 func_020b780c();
void func_020b7d30();
void func_020b8c0c();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov098_0222d440;
extern M2C_UNK data_ov098_0222d6e4;

void func_ov098_0222a8c8(void *arg0, s32 arg1, s32 arg2) {
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    M2C_FIELD(arg0, s32 *, 0x38) = arg2;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    func_020bcfa0(sp1C, &data_021ebfe9, arg1, 0, 1, 0);
    func_020b785c(arg0 + 0x24, sp1C);
    func_02016c74(sp1C);
    func_020a719c(arg0 + 0x24, 0);
    func_020b8824(arg0 + 0x24, 0x17);
    func_020a3818(sp24, (s32) ((M2C_UNK *) ((s8 *) &data_ov098_0222d6e4 + (0xC * M2C_FIELD(arg0, s32 *, 0x38)))));
    func_020a6d30(arg0 + 0x24, sp24, 0, 0);
    func_020b40d4(arg0 + 0x24, *((M2C_UNK *) ((s8 *) &data_ov098_0222d440 + (M2C_FIELD(arg0, s32 *, 0x38) * 4))));
    func_020b8c48(arg0 + 0x24, 3);
    func_020b8bfc(arg0 + 0x24, 0x7D);
    func_020a75ac(arg0 + 0x24, 1);
    func_020b7848(sp14, arg0 + 0x24);
    func_020bcec4(spC, &data_021ebfe9, 5, sp14, 0, 0, 0);
    func_020abc28(arg0 + 0x1C, spC);
    func_02016c68(spC);
    func_02016c74(sp14);
    func_020a719c(arg0 + 0x1C, 0);
    func_020ad0b8(arg0 + 0x1C, 0x32, 0x32);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020ad15c(arg0 + 0x1C, 0, 0xB);
    func_020abf54(arg0 + 0x1C, 0x7D);
    func_020a723c(arg0 + 0x1C, 1);
    func_020a75ac(arg0 + 0x1C, 0);
    func_020abffc(arg0 + 0x1C, 8, -1, 0);
    func_020ac2f0(arg0 + 0x1C, func_ov098_0222a62c(0x32));
    func_020ad218(arg0 + 0x1C, 0x14);
    func_020ad208(arg0 + 0x1C, 0x28);
    func_020ac300(arg0 + 0x1C, 1);
    func_020ac32c(arg0 + 0x1C, 1, 0);
    func_020ace88(arg0 + 0x1C, 0xD);
    func_020b7d30(arg0 + 0x24, func_020b780c(0x3C));
    func_020b8c0c(arg0 + 0x24, 0);
}
