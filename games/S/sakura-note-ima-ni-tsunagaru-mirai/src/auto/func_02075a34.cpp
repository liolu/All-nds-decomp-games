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
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual s32 v(s32);
};
struct VC1 {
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
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void v(s32);
};
struct VC2 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v(s32);
};
extern "C" {
s32 func_020759a4(...);
void func_0207503c(...);
void func_02075a34(s8 *arg0, s32 arg1) {
    s32 temp_r3;
    s32 temp_r5;
    u8 var_r6;
    s8 *temp_r2;

    temp_r3 = (s32) (M2C_FIELD(arg0, s32 *, 0x68));
    M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (temp_r3);
    var_r6 = (u8) ((u8) func_020759a4(arg0, (s32) (u8) temp_r3, arg1));
    if (((VC2 *) (arg0))->v((s32) (var_r6)) == 0) {
        var_r6 = (u8) (0);
    }
    temp_r5 = (s32) (var_r6 * 0x18);
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) ((s32) var_r6);
    ((VC1 *) (arg0))->v((s32) (((VC0 *) (arg0))->v((s32) (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x2F0) + temp_r5), u8 *, 3)))));
    temp_r2 = (s8 *) (M2C_FIELD(arg0, s32 *, 0x2F0) + temp_r5);
    func_0207503c(arg0, (s32) M2C_FIELD(temp_r2, u16 *, 4), (s32) M2C_FIELD(temp_r2, u16 *, 6));
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) (0);
}
}
