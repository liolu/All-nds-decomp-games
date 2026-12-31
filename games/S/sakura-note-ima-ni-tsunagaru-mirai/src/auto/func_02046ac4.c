#include "m2c.h"

s32 func_0202abf8();
s32 func_0204396c();
void func_0202ae80();
extern M2C_UNK data_021c0648;

s32 func_02046ac4(s32 arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_0202abf8(arg0, 0);
    temp_r4 = func_0202abf8(arg0, 1);
    func_0202ae80(arg0, func_0204396c(&data_021c0648, temp_r5, (s32) (u16) temp_r4, func_0202abf8(arg0, 2)));
    return 1;
}
