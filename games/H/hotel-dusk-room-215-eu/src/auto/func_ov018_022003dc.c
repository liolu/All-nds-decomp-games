#include "m2c.h"

void func_02027e70();
void func_ov018_02200120();
s32 func_0208a778();
void func_02007aa8();
void func_02007a88();
void func_02085468();
s32 func_02084c34();
void func_02065b84();
void func_02027570();
void func_02082fe4();
void func_02083bc4();
void func_0208b83c();
s32 func_0208bbfc();
void func_0208bc08();
void func_02028264();
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02105024;
extern M2C_UNK data_0210f110;

s32 func_ov018_022003dc(s32 arg0) {
    func_02027e70(arg0 + 0xC);
    func_ov018_02200120(arg0);
    func_0208a778(arg0 + 0x458, 0, 0, 0);
    func_02007aa8(&data_02100ee8, 0x10);
    func_02007a88(&data_02100ee8);
    func_02085468(&data_02101a58, 6, 0, 1, 1);
    func_02084c34(&data_02101a58, 6, 0);
    func_02085468(&data_02101a58, 6, 1, 1, 1);
    func_02084c34(&data_02101a58, 6, 1);
    func_02065b84(arg0);
    func_02027570(arg0 + 0xC, -1);
    func_02027570(arg0 + 0xC, 3);
    func_02082fe4(&data_0210f110, 1);
    func_02083bc4(&data_0210f110, 1);
    func_0208b83c(&data_02105024, 0);
    func_0208b83c(&data_02105024, 1);
    func_0208bbfc(&data_02105024, 0, 0);
    func_0208bc08(&data_02105024, 1);
    func_02028264(arg0 + 0xC);
    return 1;
}
