#include "m2c.h"

void _ZN4FileC1Ev();
void func_01ffebac();
s32 func_0202d114();
s32 func_0202d25c();
void func_0202d1a0();
void func_0200de24();
void _ZN4FileD1Ev();
extern M2C_UNK data_020af480;

void func_ov001_021c3f40(s32 arg0, s32 arg1) {
    s32 sp0[8];
    s32 temp_r1;

    _ZN4FileC1Ev(sp0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x54);
    if (temp_r1 != 0) {
        func_01ffebac(&data_020af480, temp_r1);
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
    }
    func_0202d114(sp0, arg1);
    M2C_FIELD(arg0, s32 *, 0x54) = func_0202d25c(sp0);
    func_0202d1a0(sp0);
    func_0200de24();
    _ZN4FileD1Ev(sp0);
}
