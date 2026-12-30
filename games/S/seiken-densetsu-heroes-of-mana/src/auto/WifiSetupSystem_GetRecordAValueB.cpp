#include "m2c.h"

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
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void *f23(s32 a);
};

struct B {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void *f7();
};

struct C {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
};

extern "C" {
extern u8 *data_ov123_020dfca8;
void WifiSetupSystem_GetRecordAValueB(s32 arg0);
}

void WifiSetupSystem_GetRecordAValueB(s32 arg0) {
    void *o;

    o = ((A *) (data_ov123_020dfca8 + 0x328 + 0x2C00))->f23(arg0);
    o = ((B *) o)->f7();
    ((C *) o)->f6();
}
