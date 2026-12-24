/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a3818(...);
void func_020a7edc(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_ov105_02226074(...);
void func_ov105_02229ff4(...);
void func_ov105_0222772c(...);
void func_02002008(...);
void func_02001c34(...);
void func_020bccb0(...);
s32 func_ov105_02229c40(...);
void func_020aac40(...);
void func_020a7d34(...);
void func_020a6f74(...);
void func_020b8d74(...);
void func_020bf1c0(...);
void func_01fff558(...);
void func_020bf128(...);
void func_02002a58(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02219fc8;
extern M2C_UNK data_ov105_0222bdb0;
extern M2C_UNK data_ov105_0222bf20;
extern M2C_UNK data_ov105_0222bf2c;
extern M2C_UNK data_ov105_0222c0b8;
extern M2C_UNK data_ov105_0222cbf8;

void func_ov105_02229eb4(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 sp4[2];
    M2C_UNK *var_r6;
    s32 var_r4;

    func_020a3818(sp5C, &data_ov105_0222bdb0);
    func_020a7edc(sp50, &data_021ec7a8, sp5C, 1, 1);
    func_020aa8d0(arg0 + 0x187C, sp50);
    func_020aa800(sp50);
    func_020a3818(sp38, &data_ov105_0222bf2c);
    func_020a3818(sp44, &data_ov105_0222bf20);
    func_ov105_02226074(arg0 + 0x1888, sp44, sp38);
    func_ov105_02229ff4(arg0, arg1, arg2);
    func_ov105_0222772c(&data_ov000_02219fc8, 6, 0);
    func_ov105_0222772c(&data_ov000_02219fc8, 7, 0);
    var_r6 = (M2C_UNK *) (&data_ov105_0222c0b8);
    var_r4 = (s32) (0);
    do {
        func_02002008(sp14, 0);
        func_02002008(sp18, 1);
        func_02002008(sp1C, 0);
        func_02001c34(sp20, sp1C, sp18, sp14);
        func_020a3818(sp2C, var_r6);
        func_020bccb0(spC, &data_021ebfe9, sp2C, sp20, 0);
        func_020aac40(func_ov105_02229c40(arg0 + 0x1894, var_r4), spC);
        func_020a7d34(spC);
        func_020a6f74(func_ov105_02229c40(arg0 + 0x1894, var_r4), 1);
        var_r4 += 1;
        var_r6 = (M2C_UNK *) ((M2C_UNK *) ((s8 *) var_r6 + 0xC));
    } while (var_r4 < 3);
    func_020b8d74(arg0 + 0x1134, 0x27);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov105_0222cbf8));
    func_020bf128(&data_021ebfe9, sp4);
    func_02002a58(sp4);
}
}
