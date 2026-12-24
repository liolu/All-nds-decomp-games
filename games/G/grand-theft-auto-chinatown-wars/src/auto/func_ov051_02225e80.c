/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a6b2c();
void func_02001970();
s32 func_020aa5f0();
void func_020a6bcc();
s32 func_020a1988();
void func_020a6cf8();
void func_01ff91c0();
void func_020a1b58();
void func_020a2374();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222e1f0;

void func_ov051_02225e80(void *arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];
    s32 spC[1];
    s32 sp4[2];
    s32 temp_r5;
    s32 var_r5;

    func_020a6b2c(sp10, &data_021ec67c);
    func_02001970(spC, 0x1000);
    if ((func_020aa5f0(arg0 + 0x24, sp10, spC) != 0) && (M2C_FIELD(arg0, u8 *, 0x2C) != 0)) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_020a6bcc(sp10);
    if (var_r5 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x54) > 0x14) {
            M2C_FIELD(arg0, s32 *, 0x54) = (s32) (M2C_FIELD(arg0, s32 *, 0x54) - 1);
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x54) < 0x1E) {
        M2C_FIELD(arg0, s32 *, 0x54) = (s32) (M2C_FIELD(arg0, s32 *, 0x54) + 1);
    }
    temp_r5 = func_020a1988(0);
    func_020a6cf8(sp30, &data_021ec67c);
    func_01ff91c0(sp3C, sp30, arg0 + 0x58);
    func_020a6cf8(sp18, &data_021ec67c);
    func_01ff91c0(sp24, sp18, arg0 + 0x64);
    func_020a1b58(temp_r5, sp3C, sp24, 0, 0);
    func_020a2374(func_020a1988(0), M2C_FIELD(arg0, s32 *, 0x54));
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov051_0222e1f0));
    func_020b61e8(&data_021ebfe2, 1, sp4);
    func_02002a58(sp4);
}
