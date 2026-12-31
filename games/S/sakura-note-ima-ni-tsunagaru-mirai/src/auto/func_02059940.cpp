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
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void v(s32, s32);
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
    virtual s32 v();
};
extern "C" {
void func_020587ec(...);
void func_0205834c(...);
void func_02059940(s8 *arg0, s32 arg1) {
    if (((VC1 *) (arg0))->v() == 0) {
        ((VC0 *) (arg0))->v((s32) (arg0 + 0x1CC), (s32) (arg0 + 0x1D0));
    } else {
        func_020587ec(arg0, arg0 + 0x1CC, arg0 + 0x1D0);
    }
    func_0205834c(arg0, arg0 + 0x30, arg0 + 0x1CC, M2C_FIELD(arg0, s32 *, 0x1B0));
    if (arg1 == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1B4) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x1A8));
    M2C_FIELD(arg0, s32 *, 0x1B8) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x1AC));
    M2C_FIELD(arg0, s32 *, 0x1BC) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x1B0));
}
}
