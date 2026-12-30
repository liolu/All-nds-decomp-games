#include "m2c.h"

/* returned through a pointer */
struct R {
    s32 v[4];
};

struct A {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual R f17();
};

extern "C" {
extern u8 *data_ov123_020dfca8;
R WifiSetupSystem_GetDateB();
}

R WifiSetupSystem_GetDateB() {
    return ((A *) (data_ov123_020dfca8 + 0x328 + 0x2C00))->f17();
}
