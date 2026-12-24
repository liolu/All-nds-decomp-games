/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a842c();
void func_020a3818();
void func_02001970();
void func_020a1694();
void func_01fff558();
void func_020a7770();
void func_02002a58();
void func_020a8364();
void func_020a80cc();
void func_ov052_02222638();
void func_020a6b2c();
s32 func_020aa5f0();
void func_020a6bcc();
void func_ov052_0222370c();
void func_020b9c90();
s32 func_ov052_02222640();
s32 func_ov052_022239cc();
void func_ov052_02222ef8();
void func_ov052_02222ce4();
void func_ov052_022239f0();
void func_020a75c0();
void func_020a77b0();
void func_ov052_022234f0();
void func_020c0374();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov052_02224e6c;
extern M2C_UNK data_ov052_02225600;
extern M2C_UNK data_ov052_02225610;
extern M2C_UNK data_ov052_02225618;
extern M2C_UNK data_ov052_02225620;
extern M2C_UNK data_ov052_02225628;
extern M2C_UNK data_ov052_02225860;

void func_ov052_02223754(void *arg0) {
    s32 sp60[3];
    s32 sp54[3];
    s32 sp50[1];
    s32 sp48[2];
    s32 sp44[1];
    s32 sp3C[2];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r1;
    s32 temp_r5;

    func_020a842c(&data_021ec7a8);
    if (M2C_FIELD(arg0, u8 *, 0x341) == 0) {
        M2C_FIELD(arg0, u8 *, 0x341) = 1U;
        func_020a3818(sp60, (s32) ((M2C_UNK *) ((s8 *) &data_ov052_02224e6c + (0xC * M2C_FIELD(arg0, s32 *, 0x344)))));
        func_02001970(sp50, 0x14000);
        func_020a1694(arg0 + 0x320, sp60, sp50);
        func_01fff558(sp48, arg0, *(PAIR8 *) (&data_ov052_02225628));
        func_020a7770(&data_021ec67c, arg0 + 0x320, sp48);
        func_02002a58(sp48);
        if (M2C_FIELD(arg0, s32 *, 0x344) == 0) {
            func_020a8364(&data_021ec7a8, 0x4D0, 0, 0xD2, 1, 1, 1, 1);
        } else {
            func_020a8364(&data_021ec7a8, 0x4D1, 0, 0xD2, 1, 1, 1, 1);
        }
    } else {
        func_020a80cc(&data_021ec7a8, 1);
        func_ov052_02222638(arg0 + 0x2D0);
        func_020a3818(sp54, (s32) ((M2C_UNK *) ((s8 *) &data_ov052_02224e6c + (0xC * M2C_FIELD(arg0, s32 *, 0x344)))));
        func_02001970(sp44, 0x6000);
        func_020a1694(arg0 + 0x320, sp54, sp44);
        func_020a6b2c(sp3C, &data_021ec67c);
        func_02001970(sp38, 0x1000);
        temp_r5 = func_020aa5f0(arg0 + 0x320, sp3C, sp38);
        func_020a6bcc(sp3C);
        if (temp_r5 != 0) {
            func_ov052_0222370c(arg0);
        } else {
            func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov052_02225620));
            func_020a7770(&data_021ec67c, arg0 + 0x320, sp30);
            func_02002a58(sp30);
            func_020a8364(&data_021ec7a8, 0x4D7, 0, 0xD2, 1, 1, 1, 1);
        }
    }
    func_020b9c90(arg0 + 0x370, 0);
    if (func_ov052_022239cc(func_ov052_02222640(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x344))) != 0) {
        func_ov052_02222ef8(func_ov052_02222640(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x344)), 1);
        func_ov052_02222ce4(func_ov052_02222640(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x344)), 1);
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x344);
        if (temp_r1 == 1) {
            func_ov052_022239f0(func_ov052_02222640(arg0 + 0x1C, temp_r1));
        }
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov052_02225618));
        func_020a75c0(func_ov052_02222640(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x344)) + 0x1C, sp28);
        func_02002a58(sp28);
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov052_02225610));
        func_020a77b0(func_ov052_02222640(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x344)) + 0x1C, sp20);
        func_02002a58(sp20);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov052_02225860));
        func_ov052_022234f0(func_ov052_02222640(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x344)), sp18);
        func_02002a58(sp18);
    }
    if (M2C_FIELD(arg0, s32 *, 0x344) == 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov052_02225600));
        func_020c0374(&data_021ebfe9, sp10);
        func_02002a58(sp10);
    }
}
