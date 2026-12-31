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
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void v();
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
    virtual void d17();
    virtual s32 v(s32);
};
struct VC2 {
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
extern "C" {
void func_0207503c(...);
void func_02075814(s8 *arg0, s32 arg1) {
    s32 temp_r5;
    s8 *temp_r2;

    temp_r5 = (s32) (arg1 * 0x18);
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) (arg1);
    ((VC2 *) (arg0))->v((s32) (((VC1 *) (arg0))->v((s32) (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x2F0) + temp_r5), u8 *, 3)))));
    temp_r2 = (s8 *) (M2C_FIELD(arg0, s32 *, 0x2F0) + temp_r5);
    func_0207503c(arg0, (s32) M2C_FIELD(temp_r2, u16 *, 4), (s32) M2C_FIELD(temp_r2, u16 *, 6));
    ((VC0 *) (arg0))->v();
}
}
