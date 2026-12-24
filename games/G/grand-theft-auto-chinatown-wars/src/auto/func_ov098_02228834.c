/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cf0();
void func_020a2e2c();
void func_020a3818();
void func_ov098_02227b4c();
void func_020a17e8();
void func_02016cbc();
s32 func_020af6c4();
void func_020a3a94();
void func_020af7a4();
void func_02002a58();
void func_020af7b8();
void func_020af750();
extern M2C_UNK data_ov098_0222d398;
extern M2C_UNK data_ov098_0222d3a4;
extern M2C_UNK data_ov098_0222d3b0;
extern M2C_UNK data_ov098_0222e4b0;
extern M2C_UNK data_ov098_0222e4b8;
extern M2C_UNK data_ov098_0222e4c0;
extern M2C_UNK data_ov098_0222e9f8;
extern M2C_UNK data_ov098_0222ea54;

void func_ov098_02228834(s32 arg0, s32 arg1) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_02016cf0(arg0, &data_ov098_0222e9f8);
    func_020a2e2c(1, 0);
    func_020a3818(sp3C, &data_ov098_0222d3a4);
    func_020a3818(sp48, &data_ov098_0222d398);
    func_ov098_02227b4c(arg0 + 0x38, sp48, sp3C);
    func_020a3818(sp24, &data_ov098_0222d3b0);
    func_020a3818(sp30, &data_ov098_0222d3a4);
    func_ov098_02227b4c(arg0 + 0x40, sp30, sp24);
    func_020a17e8(arg0 + 0x40, 1, 1, 0, 0, 0);
    func_02016cbc(arg0 + 0x48, arg1);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov098_0222ea54, 1);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov098_0222e4c0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov098_0222e4b8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp14);
    func_02002a58(sp14);
    func_020a3a94(spC, arg0, *(PAIR8 *) (&data_ov098_0222e4b0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, spC);
    func_02002a58(spC);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C8, 7, 1, 0, 1);
}
