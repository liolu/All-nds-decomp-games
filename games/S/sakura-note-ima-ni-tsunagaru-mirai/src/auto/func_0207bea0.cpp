#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual s32 v(s32, s32, s32);
};
extern "C" {
s32 func_02073e44(...);
void func_020740cc(...);
void func_0207bea0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    if (arg1 != 1) {
        return;
    }
    if (func_02073e44(arg0, arg2, arg3) != 0) {
        func_020740cc(arg0, 0, 8);
        M2C_FIELD(arg0, s32 *, 0x88) = (s32) (4);
        return;
    }
    temp_r0 = (s32) (((VC0 *) (arg0))->v((s32) (M2C_FIELD(arg0, s32 *, 0x60)), (s32) (arg2), (s32) (arg3)));
    if ((temp_r0 != -1) && (temp_r0 != M2C_FIELD(arg0, s32 *, 0x60))) {
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (temp_r0);
        M2C_FIELD(arg0, s16 *, 0x8C) = (s16) (0);
        M2C_FIELD(arg0, s32 *, 0x88) = (s32) (2);
    }
}
}
