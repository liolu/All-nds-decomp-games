#include "m2c.h"
extern "C" {
void func_02027e70(...);
void func_ov009_02200114(...);
s32 func_0208a778(...);
void func_02007aa8(...);
void func_02007a88(...);
void func_02085468(...);
s32 func_02084c34(...);
void func_02027570(...);
void func_02065b84(...);
void func_020079d8(...);
void func_0208b83c(...);
void func_02083f6c(...);
void func_0208bc08(...);
void func_02050ad4(...);
void func_0200b174(...);
extern M2C_UNK data_02100d0c;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_02105024;
extern M2C_UNK data_0210f110;

s32 func_ov009_022004b0(s32 arg0, s32 arg1) {
    func_02027e70(arg0 + 0xC, arg1);
    func_ov009_02200114(arg0);
    func_0208a778(arg0 + 0x840, 0, 0, 0);
    func_02007aa8(&data_02100ee8, 0x10);
    func_02007a88(&data_02100ee8);
    func_02085468(&data_02101a58, 6, 0, 1, 1);
    func_02084c34(&data_02101a58, 6, 0);
    func_02085468(&data_02101a58, 6, 1, 1, 1);
    func_02084c34(&data_02101a58, 6, 1);
    func_02085468(&data_02101a58, 1, 0, 1, 1);
    func_02084c34(&data_02101a58, 1, 0);
    func_02085468(&data_02101a58, 1, 1, 1, 1);
    func_02084c34(&data_02101a58, 1, 1);
    func_02085468(&data_02101a58, 1, 2, 1, 1);
    func_02084c34(&data_02101a58, 1, 2);
    func_02027570(arg0 + 0xC, -1);
    func_02065b84(arg0);
    func_020079d8(&data_02100ee8);
    func_0208b83c(&data_02105024, 0);
    func_0208b83c(&data_02105024, 1);
    func_02083f6c(&data_0210f110, 0, 0xC);
    func_02083f6c(&data_0210f110, 1, 0xC);
    func_0208bc08(&data_02105024, 1);
    func_02050ad4(&data_02102d5c, 1, -0x10);
    func_0200b174(&data_02100d0c);
    return (s32) (1);
}
}
