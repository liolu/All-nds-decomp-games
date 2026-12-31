#include "m2c.h"

s32 func_0202abf8();
s32 func_02045270();
void func_0202ae80();
extern M2C_UNK data_021c0648;

s32 func_0204b15c(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_0202abf8(arg0, 0);
    func_0202ae80(arg0, func_02045270(&data_021c0648, temp_r4, func_0202abf8(arg0, 1), 0, 0));
    return 1;
}
