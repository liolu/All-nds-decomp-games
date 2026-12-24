/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_02002008(...);
void func_020a3818(...);
void func_020b7f50(...);
void func_020b4054(...);
void func_02001970(...);
void func_ov052_02221964(...);
void func_020b4124(...);
void func_020b7d30(...);
void func_020a1694(...);
void func_01fff558(...);
void func_020a7770(...);
void func_02002a58(...);
extern M2C_UNK data_ov052_02224e24;
extern M2C_UNK data_ov052_022258d0;

void func_ov052_0222188c(s8 *arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_02002008(sp1C, 1);
        func_02002008(sp20, 0x28);
        func_020a3818(sp48, (s32) ((M2C_UNK *) ((s8 *) &data_ov052_02224e24 + (0xC * M2C_FIELD(arg0, s32 *, 0x2C)))));
        func_020b7f50(arg0 + 0x1C, sp48, 1, 0, 0, sp20, sp1C);
        func_020b4054(sp30, arg0 + 0x1C);
        func_02001970(sp18, 0x3C000);
        func_ov052_02221964(sp3C, sp30, sp18);
        func_020b4124(arg0 + 0x1C, sp3C);
        func_020b7d30(arg0 + 0x1C, 0x3C);
        func_020a3818(sp24, (s32) ((M2C_UNK *) ((s8 *) &data_ov052_02224e24 + (0xC * M2C_FIELD(arg0, s32 *, 0x2C)))));
        func_02001970(sp14, 0x10000);
        func_020a1694(arg0 + 0x40, sp24, sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov052_022258d0));
        func_020a7770(arg0 + 0x1C, arg0 + 0x40, spC);
        func_02002a58(spC);
    }
}
}
