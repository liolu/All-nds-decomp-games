#include "m2c.h"

void func_02027e70();
void func_ov029_02203348();
void func_0208b83c();
void func_02085468();
s32 func_02084c34();
void func_02007a88();
void func_020658c8();
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02105024;

void func_ov029_022003d4(s32 arg0) {
    func_02027e70(arg0 + 0xC);
    func_ov029_02203348(arg0);
    func_0208b83c(&data_02105024, 0);
    func_0208b83c(&data_02105024, 1);
    func_02085468(&data_02101a58, 6, 0x10, 1, 1);
    func_02084c34(&data_02101a58, 6, 0x10);
    func_02085468(&data_02101a58, 6, 0x11, 1, 1);
    func_02084c34(&data_02101a58, 6, 0x11);
    func_02007a88(&data_02100ee8);
    func_020658c8(arg0);
}
