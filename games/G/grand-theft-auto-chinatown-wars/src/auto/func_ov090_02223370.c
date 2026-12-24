/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a14b8();
s32 func_ov090_02223bc0();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
s32 func_020a17c8();
void func_02001970();
void func_020a1694();
void func_020bdbd8();
s32 func_020a74d8();
void func_02016c68();
void func_020bd7d8();
void func_02016c74();
void func_02001ff8();
s32 func_ov090_022218c4();
s32 func_ov090_02221bd0();
void func_ov090_02221c9c();
void func_020a6f74();
void func_020a75ac();
s32 func_ov090_02221ca4();
void func_020ac2f0();
s32 func_020b7774();
void func_020ad218();
void func_020ad208();
void func_020aced0();
void func_020acedc();
void func_020abffc();
void func_ov090_02221cbc();
void func_ov090_02221d20();
void func_ov090_02223708();
void func_ov090_02223308();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov090_02227820;
extern M2C_UNK data_ov090_02227850;
extern M2C_UNK data_ov090_02227860;
extern M2C_UNK data_ov090_022278c8;
extern M2C_UNK data_ov090_02227998;
extern M2C_UNK data_ov090_02227b70;

void func_ov090_02223370(s32 arg0) {
    s32 spA0[3];
    s32 sp98[2];
    s32 sp90[2];
    s32 sp88[2];
    s32 sp80[2];
    s32 sp7C[1];
    s32 sp74[2];
    s32 sp6C[2];
    s32 sp64[2];
    s32 sp5C[2];
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 temp_r0;
    s32 temp_r6;
    s32 temp_r6_2;

    func_020a14b8(sp98);
    temp_r0 = func_ov090_02223bc0(arg0);
    if (temp_r0 == -1) {
        func_01fff558(sp80, arg0, *(PAIR8 *) (&data_ov090_02227850));
        func_020b61e8(&data_021ebfe2, 1, sp80);
        func_02002a58(sp80);
        func_020a17c8(sp98);
        return;
    }
    func_02001970(sp7C, 0x3000);
    func_020a1694(sp98, M2C_FIELD(arg0, s32 *, 0xE8) + (0xC * M2C_FIELD(arg0, s32 *, 0xEC)), sp7C);
    func_020bdbd8(sp90, &data_021ebfe9, sp98, 0, 1, 0, 0);
    if (func_020a74d8(sp90) != 0) {
        func_01fff558(sp74, arg0, *(PAIR8 *) (&data_ov090_02227998));
        func_020b61e8(&data_021ebfe2, 1, sp74);
        func_02002a58(sp74);
        func_02016c68(sp90);
        func_020a17c8(sp98);
        return;
    }
    func_020bd7d8(sp88, &data_021ebfe9, sp98, 0, 1);
    if (func_020a74d8(sp88) != 0) {
        func_01fff558(sp6C, arg0, *(PAIR8 *) (&data_ov090_02227b70));
        func_020b61e8(&data_021ebfe2, 1, sp6C);
        func_02002a58(sp6C);
        func_02016c74(sp88);
        func_02016c68(sp90);
        func_020a17c8(sp98);
        return;
    }
    func_02001ff8(spA0, M2C_FIELD(arg0, s32 *, 0xE8) + (0xC * M2C_FIELD(arg0, s32 *, 0xEC)));
    if (func_ov090_02221bd0(func_ov090_022218c4(arg0 + 0x1C, temp_r0) + 0x1C, 0x12, spA0, -1) == 0) {
        func_01fff558(sp64, arg0, *(PAIR8 *) (&data_ov090_022278c8));
        func_020b61e8(&data_021ebfe2, 1, sp64);
        func_02002a58(sp64);
        func_02016c74(sp88);
        func_02016c68(sp90);
        func_020a17c8(sp98);
        return;
    }
    func_ov090_02221c9c(sp5C, func_ov090_022218c4(arg0 + 0x1C, temp_r0) + 0x1C);
    func_020a6f74(sp5C, 1);
    func_02016c68(sp5C);
    func_ov090_02221c9c(sp54, func_ov090_022218c4(arg0 + 0x1C, temp_r0) + 0x1C);
    func_020a75ac(sp54, 1);
    func_02016c68(sp54);
    func_ov090_02221c9c(sp4C, func_ov090_022218c4(arg0 + 0x1C, temp_r0) + 0x1C);
    func_020ac2f0(sp4C, func_ov090_02221ca4(0x3C));
    func_02016c68(sp4C);
    func_ov090_02221c9c(sp44, func_ov090_022218c4(arg0 + 0x1C, temp_r0) + 0x1C);
    func_020ad218(sp44, func_020b7774(0x12, 0x16));
    func_02016c68(sp44);
    func_ov090_02221c9c(sp3C, func_ov090_022218c4(arg0 + 0x1C, temp_r0) + 0x1C);
    func_020ad208(sp3C, func_020b7774(0x26, 0x2A));
    func_02016c68(sp3C);
    func_ov090_02221c9c(sp34, func_ov090_022218c4(arg0 + 0x1C, temp_r0) + 0x1C);
    func_020aced0(sp34);
    func_02016c68(sp34);
    func_ov090_02221c9c(sp2C, func_ov090_022218c4(arg0 + 0x1C, temp_r0) + 0x1C);
    func_020acedc(sp2C, 0x12);
    func_02016c68(sp2C);
    func_ov090_02221c9c(sp24, func_ov090_022218c4(arg0 + 0x1C, temp_r0) + 0x1C);
    func_020abffc(sp24, M2C_FIELD(arg0, s32 *, 0x100), -1, 0);
    func_02016c68(sp24);
    temp_r6 = func_ov090_022218c4(arg0 + 0x1C, temp_r0);
    func_02001970(sp20, 0x800);
    func_ov090_02221cbc(temp_r6 + 0x1C, 5, 2, sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov090_02227860));
    func_ov090_02221d20(func_ov090_022218c4(arg0 + 0x1C, temp_r0) + 0x1C, sp18);
    func_02002a58(sp18);
    temp_r6_2 = func_ov090_022218c4(arg0 + 0x1C, temp_r0);
    func_02001970(sp14, 0x46000);
    func_ov090_02223708(temp_r6_2, sp14);
    func_ov090_02223308(func_ov090_022218c4(arg0 + 0x1C, temp_r0));
    M2C_FIELD(arg0, s32 *, 0xF0) = (s32) (M2C_FIELD(arg0, s32 *, 0xF0) + 1);
    M2C_FIELD(arg0, s32 *, 0xEC) = (s32) (M2C_FIELD(arg0, s32 *, 0xEC) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xEC) < (s32) M2C_FIELD(arg0, s32 *, 0xF4)) {
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov090_02227820));
        func_020b61e8(&data_021ebfe2, 1, spC);
        func_02002a58(spC);
        func_02016c74(sp88);
        func_02016c68(sp90);
        func_020a17c8(sp98);
        return;
    }
    func_02016c74(sp88);
    func_02016c68(sp90);
    func_020a17c8(sp98);
}
