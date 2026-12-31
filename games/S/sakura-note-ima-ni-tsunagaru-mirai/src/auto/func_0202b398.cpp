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
    virtual void v(s32);
};
extern "C" {
void _ZN6StringC1EPKc(...);
void _ZN6StringD1Ev(...);
void func_0202b398(s8 **arg0, s32 arg1) {
    s32 sp0[4];

    _ZN6StringC1EPKc(sp0, arg1);
    ((VC0 *) (arg0))->v((s32) (sp0));
    _ZN6StringD1Ev(sp0);
}
}
