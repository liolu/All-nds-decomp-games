/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b01d8();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020b8824();
void func_020a3818();
void func_020a6d30();
void func_020a7564();
void func_020b7848();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov071_02225dd8;
extern M2C_UNK data_ov071_02225df0;
extern M2C_UNK data_ov071_02226d70;

void func_ov071_022216a4(void *arg0, s32 arg1, s32 arg2) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    func_020b01d8(arg0 + 0x28, arg2);
    func_020bcfa0(sp2C, &data_021ebfe9, arg0 + 0x28, 0, 1, 0);
    func_020b785c(arg0 + 0x20, sp2C);
    func_02016c74(sp2C);
    func_020b8824(arg0 + 0x20, 0x15);
    func_020a3818(sp40, (s32) ((M2C_UNK *) ((s8 *) &data_ov071_02225df0 + (0xC * M2C_FIELD(arg0, s32 *, 0x1C)))));
    func_020a6d30(arg0 + 0x20, sp40, 0, 0);
    func_020a3818(sp34, (s32) ((M2C_UNK *) ((s8 *) &data_ov071_02225dd8 + (0xC * M2C_FIELD(arg0, s32 *, 0x1C)))));
    func_020a7564(arg0 + 0x20, sp34);
    func_020b7848(sp24, arg0 + 0x20);
    func_020bcec4(sp1C, &data_021ebfe9, 0xA, sp24, 0, 0, 2);
    func_020abc28(arg0 + 0x30, sp1C);
    func_02016c68(sp1C);
    func_02016c74(sp24);
    func_020b7848(sp14, arg0 + 0x20);
    func_020bcec4(spC, &data_021ebfe9, 0xA, sp14, 1, 0, 2);
    func_020abc28(arg0 + 0x38, spC);
    func_02016c68(spC);
    func_02016c74(sp14);
    func_020af480(arg0, *(PAIR8 *) (&data_ov071_02226d70));
}
