#include "m2c.h"

void func_ov007_02200230();
s32 func_0208a778();
void func_02007aa8();
void func_02007a88();
void func_02085468();
s32 func_02084c34();
void func_0208f5c4();
s32 func_0208f67c();
void func_020079d8();
void func_0208b83c();
void func_02083f6c();
void func_0208bc08();
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02105024;
extern M2C_UNK data_0210ac48;
extern M2C_UNK data_0210f110;

s32 func_ov007_022003a8(s32 arg0) {
    func_ov007_02200230(arg0);
    func_0208a778(arg0 + 0xA60, 0, 0, 0);
    func_02007aa8(&data_02100ee8, 0x10);
    func_02007a88(&data_02100ee8);
    func_02085468(&data_02101a58, 6, 0, 1, 1);
    func_02084c34(&data_02101a58, 6, 0);
    func_0208f5c4(&data_0210ac48, 0x10, 0);
    func_0208f67c(&data_0210ac48, 0x10, 0);
    func_020079d8(&data_02100ee8);
    func_0208b83c(&data_02105024, 0);
    func_0208b83c(&data_02105024, 1);
    func_02083f6c(&data_0210f110, 0, 0xC);
    func_02083f6c(&data_0210f110, 1, 0xC);
    func_0208bc08(&data_02105024, 1);
    return 1;
}
