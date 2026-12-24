/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_01fff558();
void func_020b61e8();
void func_02002a58();
void func_020a6b2c();
s32 func_ov074_02227940();
s32 func_ov074_022282f4();
void func_020a6bcc();
void func_02002008();
void func_02001970();
void func_ov074_022278a0();
s32 func_020a1988();
void func_020a1b58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov074_0222e7f8;

void func_ov074_02228244(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];

    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov074_0222e7f8));
    func_020b61e8(&data_021ebfe2, 1, sp1C);
    func_02002a58(sp1C);
    func_020a6b2c(sp14, &data_021ec67c);
    M2C_FIELD(arg0, s32 *, 0xCFC) =
        (s32) (M2C_FIELD(arg0, s32 *, 0xCFC) +
               (func_ov074_022282f4(M2C_FIELD(arg0, s32 *, 0xCFC), func_ov074_02227940(sp14)) >> 4));
    func_020a6bcc(sp14);
    func_02002008(spC, 0x14);
    func_02001970(sp10, 0x9800);
    func_ov074_022278a0(sp30, M2C_FIELD(arg0, s32 *, 0xCFC), sp10, spC);
    func_02002008(sp4, 0);
    func_02002008(sp8, 8);
    func_ov074_022278a0(sp24, M2C_FIELD(arg0, s32 *, 0xCFC), sp8, sp4);
    func_020a1b58(func_020a1988(0), sp30, sp24, 0, 0);
}
