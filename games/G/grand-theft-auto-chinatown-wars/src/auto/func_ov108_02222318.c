/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov108_02220f08();
void func_020b7848();
void func_020ac428();
void func_02016c74();
void func_020a6b2c();
void func_01fff558();
void func_02002008();
void func_ov108_02221520();
void func_02002a58();
void func_020a6bcc();
s32 func_020a74d8();
void func_020ace08();
extern M2C_UNK data_ov108_0222d6c0;
extern M2C_UNK data_ov108_0222d8b0;
extern M2C_UNK data_ov108_0222df98;
extern M2C_UNK data_ov108_0222dfb8;

void func_ov108_02222318(s32 arg0) {
    s32 sp50[2];
    s32 sp48[2];
    s32 sp44[1];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];

    func_ov108_02220f08(arg0);
    func_020b7848(sp50, arg0 + 0x30);
    func_020ac428(arg0 + 0x1C, sp50, 0, 1, 0, 1, 1);
    func_02016c74(sp50);
    if (2 & M2C_FIELD(arg0, s32 *, 0x70)) {
        func_020a6b2c(sp48, arg0 + 0x30);
        func_01fff558(sp3C, arg0, *(PAIR8 *) (&data_ov108_0222dfb8));
        func_02002008(sp44, 0x14);
        func_ov108_02221520(arg0, sp48, sp44, sp3C);
        func_02002a58(sp3C);
        func_020a6bcc(sp48);
    } else if (func_020a74d8(arg0 + 0x38) != 0) {
        func_020a6b2c(sp34, arg0 + 0x30);
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov108_0222df98));
        func_02002008(sp30, 0x14);
        func_ov108_02221520(arg0, sp34, sp30, sp28);
        func_02002a58(sp28);
        func_020a6bcc(sp34);
    } else {
        func_020a6b2c(sp20, arg0 + 0x30);
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov108_0222d6c0));
        func_02002008(sp1C, 0x14);
        func_ov108_02221520(arg0, sp20, sp1C, sp14);
        func_02002a58(sp14);
        func_020a6bcc(sp20);
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov108_0222d8b0));
    func_020ace08(arg0 + 0x1C, spC);
    func_02002a58(spC);
}
