#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
void _ZN4FileC1Ev(...);
s32 func_0202d6b0(...);
s32 func_020306bc(...);
s32 func_0203091c(...);
s32 func_01ffeb88(...);
void func_0203092c(...);
void func_01ffebc8(...);
s32 func_0203094c(...);
s32 func_0202d114(...);
s32 func_0202d25c(...);
void func_0202d1a0(...);
void func_020338b4(...);
void func_01ffebac(...);
void _ZN4FileD1Ev(...);
extern M2C_UNK data_020af480;

void func_0206e5d0(s32 arg0) {
    s32 sp0[8];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r5;

    _ZN4FileC1Ev(sp0);
    temp_r0 = (s32) (func_0202d6b0(0x84, -4));
    var_r5 = (s32) (temp_r0);
    if (var_r5 != 0) {
        var_r5 = (s32) (func_020306bc(temp_r0, (s32) M2C_FIELD(arg0, u16 *, 6)));
    }
    temp_r0_2 = (s32) (func_01ffeb88(&data_020af480, func_0203091c(var_r5), -4));
    func_0203092c(var_r5, temp_r0_2);
    do {
        func_01ffebc8();
    } while (func_0203094c(var_r5) == 0);
    if (var_r5 != 0) {
        ((VC0 *) ((M2C_UNK *)var_r5))->v();
    }
    func_0202d114(sp0, (s32) M2C_FIELD(arg0, u16 *, 8));
    temp_r5 = (s32) (func_0202d25c(sp0));
    func_0202d1a0(sp0);
    func_0202d114(sp0, (s32) M2C_FIELD(arg0, u16 *, 0xA));
    temp_r6 = (s32) (func_0202d25c(sp0));
    func_0202d1a0(sp0);
    M2C_FIELD(temp_r0_2, s32 *, 0x2C) = (s32) ((s32) (M2C_FIELD(temp_r0_2, s32 *, 0x2C) + (temp_r0_2 + 0x18)));
    M2C_FIELD(temp_r5, s32 *, 0x24) = (s32) ((s32) (M2C_FIELD(temp_r5, s32 *, 0x24) + (temp_r5 + 0x18)));
    func_020338b4(temp_r0_2, temp_r5, temp_r6, M2C_FIELD(arg0, s32 *, 0xC));
    func_01ffebc8();
    func_01ffebc8();
    if (temp_r0_2 != 0) {
        func_01ffebac(&data_020af480, temp_r0_2);
    }
    if (temp_r5 != 0) {
        func_01ffebac(&data_020af480, temp_r5);
    }
    if (temp_r6 != 0) {
        func_01ffebac(&data_020af480, temp_r6);
    }
    M2C_FIELD(arg0, s8 *, 4) = (s8) (0);
    _ZN4FileD1Ev(sp0);
}
}
