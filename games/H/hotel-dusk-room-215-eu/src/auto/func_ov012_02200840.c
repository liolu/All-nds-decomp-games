#include "m2c.h"

void func_02027e70();
void func_ov012_022002bc();
s32 func_0208a778();
void func_02007aa8();
void func_02007a88();
void func_02085468(void *, s32, s16, s32, s32);
void func_02084c34(void *, s32, s16);
void func_02027570();
void func_0208cd2c();
void func_02065b84();
void func_020079d8();
void func_0208b83c();
void func_02083f6c();
void func_0208bc08();
void func_02028264();
void func_0200b174();
extern M2C_UNK data_02100d0c;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02105024;
extern M2C_UNK data_0210f110;

s32 func_ov012_02200840(s32 arg0) {
    s32 var_r8;

    func_02027e70(arg0 + 0xC);
    func_ov012_022002bc(arg0);
    func_0208a778(arg0 + 0x988, 0, 0, 0);
    func_02007aa8(&data_02100ee8, 0x10);
    func_02007a88(&data_02100ee8);
    func_02007aa8(&data_02100ee8, 0x10);
    func_02007a88(&data_02100ee8);
    func_02085468(&data_02101a58, 1, 0, 1, 1);
    func_02084c34(&data_02101a58, 1, 0);
    func_02085468(&data_02101a58, 1, 1, 1, 1);
    func_02084c34(&data_02101a58, 1, 1);
    func_02085468(&data_02101a58, 1, 2, 1, 1);
    func_02084c34(&data_02101a58, 1, 2);
    func_02027570(arg0 + 0xC, -1);
    for (var_r8 = 0; var_r8 < 0xF; var_r8++) {
        func_02085468(&data_02101a58, 6, var_r8, 1, 1);
        func_02084c34(&data_02101a58, 6, var_r8);
    }
    func_0208cd2c(arg0 + 0x8A0);
    func_0208cd2c(arg0 + 0x8C0);
    func_0208cd2c(arg0 + 0x8E0);
    func_0208cd2c(arg0 + 0x900);
    func_0208cd2c(arg0 + 0x940);
    func_0208cd2c(arg0 + 0x960);
    func_0208cd2c(arg0 + 0x920);
    func_02065b84(arg0);
    func_020079d8(&data_02100ee8);
    func_0208b83c(&data_02105024, 0);
    func_0208b83c(&data_02105024, 1);
    func_02083f6c(&data_0210f110, 0, 0xC);
    func_02083f6c(&data_0210f110, 1, 0xC);
    func_0208bc08(&data_02105024, 1);
    func_02028264(arg0 + 0xC);
    func_0200b174(&data_02100d0c);
    return 1;
}
