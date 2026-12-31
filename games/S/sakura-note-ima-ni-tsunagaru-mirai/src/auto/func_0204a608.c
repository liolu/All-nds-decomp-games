#include "m2c.h"

s32 func_0202abf8();
s32 func_02040d20();
s32 func_020592cc();
void func_02044c64();
extern M2C_UNK data_021c0570;
extern M2C_UNK data_021c0648;

s32 func_0204a608(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r5_2;

    temp_r5 = func_0202abf8(arg0, 0);
    temp_r4 = func_0202abf8(arg0, 1);
    temp_r5_2 = func_0202abf8(arg0, 2);
    temp_r0 = func_02040d20(&data_021c0570, temp_r5);
    func_02044c64(&data_021c0648, temp_r0, func_020592cc(temp_r0, (s32) (u16) temp_r4), temp_r5_2);
    return 1;
}
