/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
void func_020a72ac();
void func_020a3818();
void func_ov071_022215d0();
void func_020a1664();
void func_020bd22c();
void func_020a68dc();
void func_02016cf4();
void func_020a6d30();
void func_020b40d4();
void func_02002008();
void func_02001c34();
void func_020a6e68();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_01fff558();
void func_020a7674();
void func_02002a58();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov071_02225c10;
extern M2C_UNK data_ov071_02225c18;
extern M2C_UNK data_ov071_02225d78;
extern M2C_UNK data_ov071_02225d90;
extern M2C_UNK data_ov071_02225da8;
extern M2C_UNK data_ov071_02225db4;
extern M2C_UNK data_ov071_02225dc0;
extern M2C_UNK data_ov071_02226bb0;
extern M2C_UNK data_ov071_02226bb8;

void func_ov071_022221f8(void *arg0) {
    s32 spBC[3];
    s32 spB0[3];
    s32 spA4[3];
    s32 sp98[3];
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp48[2];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];

    if (func_020a74d8(arg0 + 0x28) != 0) {
        func_020a72ac(arg0 + 0x28, 0);
    }
    if (func_020a74d8(arg0 + 0x30) != 0) {
        func_020a72ac(arg0 + 0x30, 0);
    }
    if (func_020a74d8(arg0 + 0x50) != 0) {
        func_020a72ac(arg0 + 0x50, 0);
    }
    func_020a3818(spB0, (s32) ((M2C_UNK *) ((s8 *) &data_ov071_02225d90 + (0xC * M2C_FIELD(arg0, s32 *, 0x1C)))));
    func_020a3818(spBC, (s32) ((M2C_UNK *) ((s8 *) &data_ov071_02225d78 + (0xC * M2C_FIELD(arg0, s32 *, 0x1C)))));
    func_ov071_022215d0(arg0 + 0x20, spBC, spB0);
    func_020a1664(arg0 + 0x20, 1);
    func_020bd22c(sp48, &data_021ebfe9, 0x15, 0);
    func_020a68dc(arg0 + 0x28, sp48);
    func_02016cf4(sp48);
    func_020a3818(spA4, (s32) ((M2C_UNK *) ((s8 *) &data_ov071_02225da8 + (0xC * M2C_FIELD(arg0, s32 *, 0x1C)))));
    func_020a6d30(arg0 + 0x28, spA4, 0, 0);
    func_020b40d4(arg0 + 0x28, *((M2C_UNK *) ((s8 *) &data_ov071_02225c10 + (M2C_FIELD(arg0, s32 *, 0x1C) * 4))));
    func_02002008(sp3C, 0);
    func_02002008(sp40, 0);
    func_02002008(sp44, -2);
    func_02001c34(sp8C, sp44, sp40, sp3C);
    func_020a6e68(sp98, arg0 + 0x28, sp8C);
    func_020a6d30(arg0 + 0x28, sp98, 0, 0);
    func_020bd22c(sp34, &data_021ebfe9, 0x15, 0);
    func_020a68dc(arg0 + 0x30, sp34);
    func_02016cf4(sp34);
    func_020b40d4(arg0 + 0x30, *((M2C_UNK *) ((s8 *) &data_ov071_02225c10 + (M2C_FIELD(arg0, s32 *, 0x1C) * 4))));
    func_02002008(sp28, 0);
    func_02002008(sp2C, 0);
    func_02002008(sp30, 4);
    func_02001c34(sp74, sp30, sp2C, sp28);
    func_020a6e68(sp80, arg0 + 0x28, sp74);
    func_020a6d30(arg0 + 0x30, sp80, 0, 0);
    func_020bcfa0(sp20, &data_021ebfe9, arg0 + 0x58, 0, 1, 0);
    func_020b785c(arg0 + 0x50, sp20);
    func_02016c74(sp20);
    func_020a3818(sp68, (s32) ((M2C_UNK *) ((s8 *) &data_ov071_02225dc0 + (0xC * M2C_FIELD(arg0, s32 *, 0x1C)))));
    func_020a6d30(arg0 + 0x50, sp68, 0, 0);
    func_020b40d4(arg0 + 0x50, *((M2C_UNK *) ((s8 *) &data_ov071_02225c18 + (M2C_FIELD(arg0, s32 *, 0x1C) * 4))));
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov071_02226bb8));
        func_02002008(sp1C, 0xFA);
        func_020a3818(sp5C, &data_ov071_02225da8);
        func_020a7674(&data_021ec67c, sp5C, sp1C, sp14);
        func_02002a58(sp14);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 1) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov071_02226bb0));
        func_02002008(sp10, 0xFA);
        func_020a3818(sp50, &data_ov071_02225db4);
        func_020a7674(&data_021ec67c, sp50, sp10, sp8);
        func_02002a58(sp8);
    }
}
