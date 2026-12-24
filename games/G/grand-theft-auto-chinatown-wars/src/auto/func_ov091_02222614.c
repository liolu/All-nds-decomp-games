/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a2e2c();
s32 func_020af6c4();
void func_020a3a94();
void func_020af7a4();
void func_02002a58();
void func_020af7e4();
void func_020af7b8();
void func_ov091_022221a8();
void func_020b400c();
void func_020a3818();
s32 func_ov091_022221b4();
void func_020a2660();
void func_ov091_022222ec();
void func_ov091_0222239c();
void func_01fff558();
void func_ov091_022223b4();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov091_02226dac;
extern M2C_UNK data_ov091_02226db8;
extern M2C_UNK data_ov091_02226ddc;
extern M2C_UNK data_ov091_02226e0c;
extern M2C_UNK data_ov091_02226e18;
extern M2C_UNK data_ov091_02227680;
extern M2C_UNK data_ov091_02227688;
extern M2C_UNK data_ov091_02227690;
extern M2C_UNK data_ov091_022277c8;
extern M2C_UNK data_ov091_02227b20;

void func_ov091_02222614(s32 arg0) {
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x3C) = func_020af6c4(arg0, &data_ov091_022277c8, 0);
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov091_02227690));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov091_02227688));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x1A, sp28);
    func_02002a58(sp28);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x1C);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0, 0);
    func_ov091_022221a8(&data_ov091_02227b20, arg0, arg0 + 0x3C);
    func_020b400c(sp20, &data_021ec67c);
    func_020a3818(sp74, &data_ov091_02226ddc);
    func_020a3818(sp80, &data_ov091_02226dac);
    func_ov091_022221b4(&data_ov091_02227b20, sp20, sp80, sp74, 0);
    func_020a2660(sp20);
    func_020b400c(sp18, arg0 + 0x34);
    func_020a3818(sp5C, &data_ov091_02226dac);
    func_020a3818(sp68, &data_ov091_02226ddc);
    func_ov091_022221b4(&data_ov091_02227b20, sp18, sp68, sp5C, 0);
    func_020a2660(sp18);
    func_020a3818(sp44, &data_ov091_02226e18);
    func_020a3818(sp50, &data_ov091_02226e0c);
    func_ov091_022222ec(&data_ov091_02227b20, sp50, sp44);
    func_020a3818(sp38, &data_ov091_02226db8);
    func_ov091_0222239c(&data_ov091_02227b20, sp38, 0x14A);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov091_02227680));
    func_ov091_022223b4(&data_ov091_02227b20, sp10, 0x12C, 1, 0xA, 0, 0, 1);
    func_02002a58(sp10);
}
