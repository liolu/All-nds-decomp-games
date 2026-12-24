/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020b7b14();
void func_020b7d44();
void func_020b7848();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
void func_020a6b2c();
void func_02002008();
void func_02001c34();
void func_020a6fc0();
void func_020a6bcc();
void func_020a7298();
void func_01fff558();
void func_02001970();
void func_020a7674();
void func_02002a58();
void func_ov085_02224ff8();
void func_020af750();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov085_02229020;
extern M2C_UNK data_ov085_022290a4;
extern M2C_UNK data_ov085_02229d88;

void func_ov085_02225304(s32 arg0) {
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    func_020af454(arg0);
    func_020bcfa0(sp3C, &data_021ebfe9, arg0 + 0x48, 0, 1, 0);
    func_020b785c(arg0 + 0x40, sp3C);
    func_02016c74(sp3C);
    func_020a3818(sp5C, &data_ov085_022290a4);
    func_020a6d30(arg0 + 0x40, sp5C, 0, 0);
    func_020b40d4(arg0 + 0x40, 0xB4);
    func_020b7b14(arg0 + 0x40, 0);
    func_020b7d44(arg0 + 0x40, 0);
    func_020b7848(sp34, arg0 + 0x40);
    func_020bcec4(sp2C, &data_021ebfe9, 1, sp34, 0, 0, 0);
    func_020abc28(arg0 + 0x60, sp2C);
    func_02016c68(sp2C);
    func_02016c74(sp34);
    func_020a6b2c(sp24, arg0 + 0x40);
    func_02002008(sp18, 0);
    func_02002008(sp1C, 0);
    func_02002008(sp20, 0);
    func_02001c34(sp50, sp20, sp1C, sp18);
    func_020a6fc0(&data_021ec67c, sp24, sp50, 2);
    func_020a6bcc(sp24);
    func_020a7298(&data_021ec67c, 0);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov085_02229d88));
    func_020a3818(sp44, &data_ov085_02229020);
    func_02001970(sp14, 0x4B000);
    func_020a7674(&data_021ec67c, sp44, sp14, spC);
    func_02002a58(spC);
    func_ov085_02224ff8(arg0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x4C1, 7, 1, 0, 1);
}
