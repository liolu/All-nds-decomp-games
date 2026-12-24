/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cbc();
void func_020a6cf8();
void func_02001c54();
void func_02002008();
void func_020a3818();
void func_020a15b0();
void func_020a6b2c();
void func_02001970();
s32 func_020aa5f0();
void func_020a6bcc();
s32 func_020a17c8();
void func_020abd84();
void func_020a2e2c();
s32 func_020af6c4();
void func_020a3a94();
void func_020af7a4();
void func_02002a58();
void func_020af7b8();
s32 func_020a1988();
void func_020a21a8();
void func_01fff558();
void func_020b61e8();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov074_0222dcec;
extern M2C_UNK data_ov074_0222de18;
extern M2C_UNK data_ov074_0222edb0;
extern M2C_UNK data_ov074_0222edb8;
extern M2C_UNK data_ov074_0222edc0;
extern M2C_UNK data_ov074_0222edc8;
extern M2C_UNK data_ov074_0222edd0;
extern M2C_UNK data_ov074_0222f014;

void func_ov074_0222bfbc(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp40[1];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 var_r5;

    func_02016cbc(arg0 + 0x38, arg1);
    func_02016cbc(arg0 + 0x40, arg2);
    func_020a6cf8(sp5C, &data_021ec67c);
    func_02001c54(arg0 + 0x48, sp5C);
    func_02002008(sp40, 0x14);
    func_020a3818(sp50, &data_ov074_0222dcec);
    func_020a15b0(sp38, sp50, sp40, 0, 0);
    func_020a6b2c(sp30, &data_021ec67c);
    func_02001970(sp2C, 0x1000);
    if (func_020aa5f0(sp38, sp30, sp2C) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_020a6bcc(sp30);
    func_020a17c8(sp38);
    if (var_r5 != 0) {
        func_020a3818(sp44, &data_ov074_0222de18);
        func_020abd84(&data_021ec67c, sp44, 1);
    }
    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov074_0222f014, 0);
    func_020a3a94(sp24, arg0, *(PAIR8 *) (&data_ov074_0222edd0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp24);
    func_02002a58(sp24);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov074_0222edc8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov074_0222edc0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp14);
    func_02002a58(sp14);
    func_020a3a94(spC, arg0, *(PAIR8 *) (&data_ov074_0222edb8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, spC);
    func_02002a58(spC);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020a21a8(func_020a1988(0), 1, 1, 1);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov074_0222edb0));
    func_020b61e8(&data_021ebfe2, 0x1E, sp4);
    func_02002a58(sp4);
}
