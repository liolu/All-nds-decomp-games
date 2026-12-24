/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02001970();
s32 func_020a15a0();
s32 func_020a2b24();
void func_020a6d30();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
void func_020b4448();
s32 func_ov082_02223674();
s32 func_ov082_022235dc();
void func_ov082_02223fb0();
void func_020a6ff0();
void func_02016c74();
void func_020a6b2c();
void func_02001c34();
void func_020a6fc0();
void func_020a6bcc();
void func_02002008();
void func_020a8364();
s32 func_020a1988();
void func_020a1a2c();
void func_020a6e68();
void func_020a1b58();
void func_020af480();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov082_02227fb8;
extern M2C_UNK data_ov082_02228068;

void func_ov082_02224024(s32 arg0) {
    s32 spD0[3];
    s32 spC4[3];
    s32 spB8[3];
    s32 spAC[3];
    s32 spA0[3];
    s32 sp94[3];
    s32 sp88[3];
    s32 sp84[1];
    s32 sp80[1];
    s32 sp7C[1];
    s32 sp74[2];
    s32 sp6C[2];
    s32 sp64[2];
    s32 sp60[1];
    s32 sp5C[1];
    s32 sp58[1];
    s32 sp50[2];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 temp_r4;
    s32 var_r4;

    func_02001970(sp84, 0xA000);
    if (func_020a15a0(arg0 + 0x8A8, sp84) != 0) {
        func_02001970(sp80, 0x400);
        func_020a2b24(arg0 + 0x89C, sp80);
        func_020a6d30(arg0 + 0x878, arg0 + 0x894, 0, 0);
        func_02001970(sp7C, 0x400);
        func_020a2b24(arg0 + 0x8A8, sp7C);
        func_020a6d30(arg0 + 0x880, arg0 + 0x8A0, 0, 0);
        func_01fff558(sp74, arg0, *(PAIR8 *) (&data_ov082_02228068));
        func_020b61e8(&data_021ebfe2, 1, sp74);
        func_02002a58(sp74);
        return;
    }
    func_020b4448(&data_021ebfe8, M2C_FIELD(arg0, s32 *, 0x8D0));
    var_r4 = 0;
loop_3:
    if (*(u8 *) func_ov082_02223674(arg0 + 0x8C1, var_r4) != 1) {

    } else {
        func_ov082_02223fb0(sp6C, func_ov082_022235dc(arg0 + 0x400, var_r4));
        func_020a6ff0(sp6C);
        func_02016c74(sp6C);
        func_020a6b2c(sp64, arg0 + 0x870);
        func_02001970(sp60, 0);
        func_02001970(sp5C, 0);
        func_02001970(sp58, 0xA000);
        func_02001c34(spD0, sp60, sp5C, sp58);
        func_020a6fc0(arg0 + 0x878, sp64, spD0, 1);
        func_020a6bcc(sp64);
        func_020a6b2c(sp50, arg0 + 0x870);
        func_02001970(sp4C, -0x8C0);
        func_02001970(sp48, -0x1B800);
        func_02001970(sp44, 0xA000);
        func_02001c34(spC4, sp4C, sp48, sp44);
        func_020a6fc0(arg0 + 0x880, sp50, spC4, 1);
        func_020a6bcc(sp50);
        func_ov082_02223fb0(sp3C, func_ov082_022235dc(arg0 + 0x400, var_r4));
        func_020a6b2c(sp34, arg0 + 0x880);
        func_02002008(sp2C, 0);
        func_02002008(sp30, 0);
        func_02001970(sp28, -0x1C00);
        func_02001c34(spB8, sp30, sp2C, sp28);
        func_020a6fc0(sp3C, sp34, spB8, 2);
        func_020a6bcc(sp34);
        func_02016c74(sp3C);
    }
    var_r4 += 1;
    if (var_r4 < 4) {
        goto loop_3;
    }
    func_020a8364(&data_021ec7a8, 0x4CD, 0, 0x3B9AC9FF, 1, 1, 1, 1);
    func_020a1a2c(func_020a1988(0), 0, 0);
    func_02001970(sp18, 0x12D0);
    func_02001970(sp14, -0x1D287);
    func_02001970(sp10, -0x30876);
    func_02001c34(sp88, sp18, sp14, sp10);
    func_02001970(sp24, 0xB666);
    func_02001970(sp20, 0x566E);
    func_02001970(sp1C, 0x1CB4B);
    func_02001c34(spA0, sp24, sp20, sp1C);
    temp_r4 = func_020a1988(0);
    func_020a6e68(spAC, arg0 + 0x870, spA0);
    func_020a6e68(sp94, arg0 + 0x870, sp88);
    func_020a1b58(temp_r4, spAC, sp94, 0, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov082_02227fb8));
}
