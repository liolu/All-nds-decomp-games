#include "m2c.h"

void _ZN4FileC1Ev();
s32 func_0202d114();
s32 func_0202d1dc();
void func_0202d1a0();
void _ZN4FileD1Ev();
s32 func_0202d2c8();
s32 func_01ffeb88();
s32 func_0202d1e4();
extern M2C_UNK data_020af480;
extern s32 data_020af540;

s32 func_0202d4d8(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[8];
    s32 var_r4;

    _ZN4FileC1Ev(sp0);
    var_r4 = 0;
    if (func_0202d114(sp0, arg0) != 0) {
        if ((u32) func_0202d1dc(sp0) < (u32) (arg1 + arg2)) {
            func_0202d1a0(sp0);
            _ZN4FileD1Ev(sp0);
            return 0;
        }
        if (func_0202d2c8(sp0, arg1) == 1) {
            data_020af540 = arg2;
            var_r4 = func_01ffeb88(&data_020af480, arg2, -0x20);
            func_0202d1e4(sp0, var_r4, arg2);
        }
        func_0202d1a0(sp0);
    }
    _ZN4FileD1Ev(sp0);
    return var_r4;
}
