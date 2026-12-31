#include "m2c.h"

s32 func_0202abf8();
s32 func_02040d20();
s32 func_020592cc();
void func_020591d4();
extern M2C_UNK data_021c0570;

s32 func_0204a418(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_02040d20(&data_021c0570, func_0202abf8(arg0, 0));
    func_020591d4(temp_r4, func_020592cc(temp_r4, (s32) (u16) func_0202abf8(arg0, 1)));
    return 1;
}
