/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov073_02226b78();
void func_02002008();
void func_ov073_02228d04();
void func_01ff91c0();
void func_020a16e8();
void func_020ac720();
void func_020a6cf8();
void func_020a2b90();
void func_020a1574();
s32 func_020a2290();
void func_020a75ac();
void func_01fff558();
void func_020a7770();
void func_02002a58();
void func_020a6b2c();
void func_02001970();
s32 func_020aa5f0();
void func_020a6bcc();
void func_ov073_02228838();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov073_02230db0;

void func_ov073_022288a8(void *arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r5;
    s32 var_r0;

    if (func_ov073_02226b78() != 0) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0x4C) - 1;
    } else {
        var_r0 = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = var_r0;
    func_02002008(sp20, 0);
    func_ov073_02228d04(sp30, M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x4C), sp20);
    func_01ff91c0(sp3C, sp30, arg0 + 0x50);
    func_02002008(sp1C, 3);
    func_020a16e8(arg0 + 0x30, sp3C, sp1C);
    func_020ac720(arg0 + 0x1C, sp3C, 0x100000);
    func_020a6cf8(sp24, &data_021ec67c);
    func_020a2b90(sp14, sp3C, sp24);
    func_020a1574(sp18, sp14);
    if (func_020a2290(sp18, 0xA) != 0) {
        func_020a75ac(arg0 + 0x1C, 0);
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov073_02230db0));
    func_020a7770(arg0 + 0x1C, arg0 + 0x30, spC);
    func_02002a58(spC);
    func_020a6b2c(sp4, arg0 + 0x1C);
    func_02001970(sp0, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x30, sp4, sp0);
    func_020a6bcc(sp4);
    if (temp_r5 != 0) {
        func_ov073_02228838(arg0);
    }
}
