/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a3818(...);
void func_02002008(...);
void func_020a15b0(...);
void func_020a1644(...);
s32 func_020a17c8(...);
void func_020ac720(...);
void func_020a6b2c(...);
void func_02001970(...);
s32 func_020aa5f0(...);
void func_020a6bcc(...);
void func_ov106_022228d8(...);
void func_01fff558(...);
void func_020a7770(...);
void func_02002a58(...);
void func_020b61e8(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov106_02226088;
extern M2C_UNK data_ov106_022264f8;
extern M2C_UNK data_ov106_02226500;

void func_ov106_02222928(s8 *arg0) {
    s32 sp2C[3];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r3;
    s32 temp_r5;

    temp_r3                      = (s32) (M2C_FIELD(arg0, s32 *, 0x24) + 1);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (temp_r3);
    func_020a3818(sp2C, (s32) ((M2C_UNK *) ((s8 *) &data_ov106_02226088 + (0xC * temp_r3))));
    func_02002008(sp28, 3);
    func_020a15b0(sp20, sp2C, sp28, 0, 0);
    func_020a1644(arg0 + 0x30, sp20);
    func_020a17c8(sp20);
    func_020ac720(arg0 + 0x1C, sp2C, 0x100000);
    M2C_FIELD(arg0, s8 *, 0x3C) = (s8) (1);
    func_020a6b2c(sp18, arg0 + 0x1C);
    func_02001970(sp14, 0x1000);
    temp_r5 = (s32) (func_020aa5f0(arg0 + 0x30, sp18, sp14));
    func_020a6bcc(sp18);
    if (temp_r5 != 0) {
        func_ov106_022228d8(arg0);
        return;
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov106_02226500));
    func_020a7770(arg0 + 0x1C, arg0 + 0x30, spC);
    func_02002a58(spC);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov106_022264f8));
    func_020b61e8(&data_021ebfe2, 0x12C, sp4);
    func_02002a58(sp4);
}
}
