#include "m2c.h"

void func_02027e70();
void func_ov022_02200144();
s32 func_0208a778();
void func_02007aa8();
void func_02007a88();
void func_01ff98f8();
void func_02085468();
s32 func_02084c34();
void func_02027570();
void func_02065b84();
void func_02082fe4();
void func_02083bc4();
void func_0208b83c();
void func_0208bc08();
void func_0208bc80();
void func_02026a3c();
void func_02028264();
s32 func_02027f2c();
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02105024;
extern M2C_UNK data_0210f110;
extern M2C_UNK data_02114994;

s32 func_ov022_02200484(s32 arg0) {
    func_02027e70(arg0 + 0xC);
    func_ov022_02200144(arg0);
    func_0208a778(arg0 + 0x56E8, 0, 0, 0);
    func_02007aa8(&data_02100ee8, 0x10);
    func_02007a88(&data_02100ee8);
    func_01ff98f8(arg0 + 0x5850);
    func_02085468(&data_02101a58, 6, 0, 1, 1);
    func_02084c34(&data_02101a58, 6, 0);
    func_02085468(&data_02101a58, 6, 1, 1, 1);
    func_02084c34(&data_02101a58, 6, 1);
    func_02085468(&data_02101a58, 6, 2, 1, 1);
    func_02084c34(&data_02101a58, 6, 2);
    func_02085468(&data_02101a58, 6, 3, 1, 1);
    func_02084c34(&data_02101a58, 6, 3);
    func_02027570(arg0 + 0xC, -1);
    func_02065b84(arg0);
    func_02082fe4(&data_0210f110, 1);
    func_02083bc4(&data_0210f110, 1);
    func_0208b83c(&data_02105024, 0);
    func_0208b83c(&data_02105024, 1);
    func_0208bc08(&data_02105024, 1);
    func_0208bc80(&data_02105024, 1, 1);
    func_02026a3c(arg0 + 0xC);
    func_02028264(arg0 + 0xC);
    if ((func_02027f2c(arg0 + 0xC) == 0) || (func_02027f2c(arg0 + 0xC) == 3)) {
        M2C_FIELD(&data_02114994, s16 *, 0xDC) = 0;
    }
    return 1;
}
