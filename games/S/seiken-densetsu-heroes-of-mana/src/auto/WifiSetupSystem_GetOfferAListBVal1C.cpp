#include "m2c.h"
struct VA {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void *f7(s32);
};
struct VB {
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
    virtual void *f11();
};
struct VC {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void *f8(s32);
};
struct VD {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
};
struct Sub1 {
    u8 pad[0x1000];
    void *obj;
};
extern "C" {
extern u8 *data_ov123_020dfca8;
void WifiSetupSystem_GetOfferAListBVal1C(s32 arg0, s32 arg1);
}
extern "C" void WifiSetupSystem_GetOfferAListBVal1C(s32 arg0, s32 arg1) {
    void *x;
    void *y;
    void *z;
    x = ((VA *) (data_ov123_020dfca8 + 0x3b4 + 0x1000))->f7(arg0);
    y = ((VB *) x)->f11();
    z = ((VC *) y)->f8(arg1);
    ((VD *) z)->f7();
}
