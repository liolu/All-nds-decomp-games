#include "m2c.h"

void _ZN4FileC1Ev();
s32 func_0202d114();
s32 func_0202d25c();
void func_0202d1a0();
void _ZN4FileD1Ev();
M2C_UNK func_0200597c();                   /* extern */
extern M2C_UNK data_0209382c;

s32 func_0202d624(s32 arg0) {
    s32 sp0[8];
    s32 temp_r4;

    _ZN4FileC1Ev(sp0);
    if (func_0202d114(sp0, arg0) != 0) {
        temp_r4 = func_0202d25c(sp0);
        func_0202d1a0(sp0);
        _ZN4FileD1Ev(sp0);
        return temp_r4;
    }
    func_0200597c(&data_0209382c);
    _ZN4FileD1Ev(sp0);
    return 0;
}
