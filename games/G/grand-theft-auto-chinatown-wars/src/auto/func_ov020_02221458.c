/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov020_022215d0();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_02002008();
void func_020a15b0();
void func_020a1644();
s32 func_020a17c8();
void func_020aa758();
void func_020a8108();
void func_01fff558();
void func_020a7770();
void func_02002a58();
void func_020ace18();
void func_020a6b2c();
void func_02001970();
s32 func_020aa5f0();
void func_020a6bcc();
void func_ov020_022213c8();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov020_02227848;
extern M2C_UNK data_ov020_02227850;
extern M2C_UNK data_ov020_02227858;

void func_ov020_02221458(void *arg0) {
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp34[1];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 temp_r5;

    M2C_FIELD(arg0, s32 *, 0x1C) = 1;
    func_ov020_022215d0(sp68, arg0);
    func_020a7edc(sp5C, &data_021ec7a8, sp68, 1, 1);
    func_020aa8d0(arg0 + 0x38, sp5C);
    func_020aa800(sp5C);
    func_02002008(sp34, 0x14);
    func_ov020_022215d0(sp50, arg0);
    func_020a15b0(sp2C, sp50, sp34, 0, 0);
    func_020a1644(arg0 + 0x4C, sp2C);
    func_020a17c8(sp2C);
    func_020aa758(sp38, arg0 + 0x38);
    func_ov020_022215d0(sp44, arg0);
    func_020a8108(&data_021ec7a8, sp44, 1, 0x4DC, 7, sp38);
    func_020aa800(sp38);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov020_02227858));
    func_020a7770(&data_021ec67c, arg0 + 0x4C, sp24);
    func_02002a58(sp24);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov020_02227850));
    func_020a7770(&data_021ec67c, arg0 + 0x38, sp1C);
    func_02002a58(sp1C);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov020_02227848));
    func_020ace18(&data_021ec67c, sp14);
    func_02002a58(sp14);
    func_020a6b2c(spC, &data_021ec67c);
    func_02001970(sp8, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x38, spC, sp8);
    func_020a6bcc(spC);
    if (temp_r5 != 0) {
        func_ov020_022213c8(arg0);
    }
}
