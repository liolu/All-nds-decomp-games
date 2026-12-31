#include "m2c.h"

void _ZN4FileC1Ev();
s32 func_0202d114();
s32 func_0202d1dc();
s32 func_01ffeb88();
void func_0202d2a4();
void _ZN4FileD1Ev();
M2C_UNK func_0202d1a0();                   /* extern */
extern M2C_UNK data_020af480;
extern s32 data_020af540;

s32 func_0202d42c(s32 arg0, s32 arg1) {
    s32 sp0[8];
    s32 temp_r0;
    s32 var_r4;

    _ZN4FileC1Ev(sp0, arg1);
    var_r4 = 0;
    if (func_0202d114(sp0, arg0) != 0) {
        temp_r0 = func_0202d1dc(sp0);
        data_020af540 = temp_r0;
        if (arg1 != 0) {
            *(M2C_UNK *)arg1 = temp_r0;
        }
        if (temp_r0 != 0) {
            var_r4 = func_01ffeb88(&data_020af480, temp_r0, -0x20);
        }
        if (var_r4 != 0) {
            func_0202d2a4(sp0, var_r4);
        }
        func_0202d1a0(sp0);
    }
    _ZN4FileD1Ev(sp0);
    return var_r4;
}
