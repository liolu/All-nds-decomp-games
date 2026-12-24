/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02002008();
void func_02001c34();
void func_020a6e68();
void func_020a6cf8();
s32 func_020a1988();
void func_020a1b58();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov089_0222a1e0;

void func_ov089_02221b54(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp4[2];

    func_02002008(spC, 0x13);
    func_02002008(sp10, 0xB);
    func_02002008(sp14, 0);
    func_02001c34(sp18, sp14, sp10, spC);
    func_020a6e68(sp30, arg0 + 0x1C, sp18);
    func_020a6cf8(sp24, arg0 + 0x1C);
    func_020a1b58(func_020a1988(0), sp30, sp24, 0, 0);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov089_0222a1e0));
    func_020b61e8(&data_021ebfe2, 1, sp4);
    func_02002a58(sp4);
}
