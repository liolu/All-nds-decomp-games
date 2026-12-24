/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020abf54();
void func_020a723c();
s32 func_020b7be4();
void func_020b7848();
void func_020ac428();
void func_02016c74();
void func_01fff558();
void func_020ace08();
void func_02002a58();
void func_020a75c0();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov060_02228ac0;
extern M2C_UNK data_ov060_02229328;
extern M2C_UNK data_ov060_02229330;

void func_ov060_022243bc(void *arg0) {
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020abf54(arg0 + 0x1C, 0x4B);
    func_020a723c(arg0 + 0x30, 1);
    M2C_FIELD(arg0, s32 *, 0x78) = func_020b7be4(arg0 + 0x30);
    func_020b7848(sp24, arg0 + 0x30);
    func_020ac428(arg0 + 0x1C, sp24, 0, 1, 0, 1, 1);
    func_02016c74(sp24);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov060_02228ac0));
    func_020ace08(arg0 + 0x1C, sp1C);
    func_02002a58(sp1C);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov060_02229330));
    func_020ace08(&data_021ec67c, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov060_02229328));
    func_020a75c0(arg0 + 0x30, spC);
    func_02002a58(spC);
}
