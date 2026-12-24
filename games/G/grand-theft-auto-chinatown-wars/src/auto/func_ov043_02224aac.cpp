/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a2e2c(...);
s32 func_020af6c4(...);
void func_020a3a94(...);
void func_020af7a4(...);
void func_02002a58(...);
void func_020170a4(...);
void func_020af7b8(...);
void func_020bde74(...);
void func_020bde44(...);
void func_ov043_02224d50(...);
void func_020a3818(...);
void func_ov043_02224d5c(...);
void func_ov043_02224d74(...);
void func_01fff558(...);
void func_ov043_02224d98(...);
void func_ov043_02224794(...);
void func_ov043_022234d4(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov043_02227040;
extern M2C_UNK data_ov043_02227148;
extern M2C_UNK data_ov043_02227154;
extern M2C_UNK data_ov043_02227160;
extern M2C_UNK data_ov043_0222716c;
extern M2C_UNK data_ov043_02227178;
extern M2C_UNK data_ov043_02227184;
extern M2C_UNK data_ov043_02227400;
extern M2C_UNK data_ov043_02227408;
extern M2C_UNK data_ov043_02227410;
extern M2C_UNK data_ov043_02227418;
extern M2C_UNK data_ov043_02227420;
extern M2C_UNK data_ov043_02227428;
extern M2C_UNK data_ov043_02227430;
extern M2C_UNK data_ov043_02227438;
extern M2C_UNK data_ov043_02227440;
extern M2C_UNK data_ov043_02227448;
extern M2C_UNK data_ov043_02227618;
extern M2C_UNK data_ov043_0222782c;
extern M2C_UNK data_ov043_02227864;
extern M2C_UNK data_ov043_02227b24;
extern M2C_UNK data_ov043_02227b60;

void func_ov043_02224aac(s8 *arg0) {
    s32 spB0[3];
    s32 spA4[3];
    s32 sp98[3];
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp60[2];
    s32 sp58[2];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x44));
    switch (temp_r0) {
        case 0:
            func_020a2e2c(1, 0);
            M2C_FIELD(arg0, s32 *, 0x34) = (s32) (-1);
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) (func_020af6c4(arg0, &data_ov043_02227864, 0));
            func_020a3a94(sp60, arg0, *(PAIR8 *) (&data_ov043_02227448));
            func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0, sp60);
            func_02002a58(sp60);
            break;
        case 1:
            func_020170a4(1);
            M2C_FIELD(arg0, s32 *, 0x34) = (s32) (0x4C2);
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) (func_020af6c4(arg0, &data_ov043_0222782c, 0));
            func_020a3a94(sp58, arg0, *(PAIR8 *) (&data_ov043_02227440));
            func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0, sp58);
            func_02002a58(sp58);
            func_020a3a94(sp50, arg0, *(PAIR8 *) (&data_ov043_02227438));
            func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 1, sp50);
            func_02002a58(sp50);
            func_020a3a94(sp48, arg0, *(PAIR8 *) (&data_ov043_02227430));
            func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 2, sp48);
            func_02002a58(sp48);
            func_020a3a94(sp40, arg0, *(PAIR8 *) (&data_ov043_02227428));
            func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 3, sp40);
            func_02002a58(sp40);
            break;
    }
    func_020a3a94(sp38, arg0, *(PAIR8 *) (&data_ov043_02227420));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1B, sp38);
    func_02002a58(sp38);
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov043_02227418));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1C, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov043_02227410));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1D, sp28);
    func_02002a58(sp28);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0, 0);
    func_020bde74(&data_021ebfe9, 0, 0);
    func_020bde44(&data_021ebfe9, 0, 0);
    temp_r0_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x44));
    switch (temp_r0_2) {
        case 0:
            func_ov043_02224d50(&data_ov043_02227b60, arg0, arg0 + 0x38);
            func_020a3818(spB0, &data_ov043_02227040);
            func_ov043_02224d5c(&data_ov043_02227b60, spB0, 0);
            func_020a3818(sp98, &data_ov043_02227154);
            func_020a3818(spA4, &data_ov043_02227148);
            func_ov043_02224d74(&data_ov043_02227b60, spA4, sp98);
            func_020a3818(sp80, &data_ov043_0222716c);
            func_020a3818(sp8C, &data_ov043_02227160);
            func_ov043_02224d74(&data_ov043_02227b60, sp8C, sp80);
            func_020a3818(sp68, &data_ov043_02227184);
            func_020a3818(sp74, &data_ov043_02227178);
            func_ov043_02224d74(&data_ov043_02227b60, sp74, sp68);
            func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov043_02227408));
            func_ov043_02224d98(&data_ov043_02227b60, sp20, 0x12C, 1, -1, 0, 0, 1);
            func_02002a58(sp20);
            func_ov043_02224794(arg0);
            return;
        case 1:
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov043_02227400));
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov043_02227618));
            func_ov043_022234d4(&data_ov043_02227b24, sp18, sp10, 0, 1, 0xF);
            func_02002a58(sp10);
            func_02002a58(sp18);
            return;
    }
}
}
