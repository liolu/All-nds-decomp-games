#include "m2c.h"
struct VP {
    virtual void *f0();
    virtual void *f1();
    virtual void *f2();
    virtual void *f3();
    virtual void *f4();
    virtual void *f5();
    virtual void *f6();
    virtual void *f7();
    virtual void *f8();
    virtual void *f9();
    virtual void *f10();
    virtual void *f11();
    virtual void *f12();
    virtual void *f13();
    virtual void *f14();
    virtual void *f15();
};
extern "C" {
extern s32 data_ov123_020dfca8[];
void WifiSetupSystem_CountCatalogLines(void) {
    void *o;
    o = ((VP *) ((u8 *) *(void **) data_ov123_020dfca8 + 0x3b4 + 0x1000))->f14();
    ((VP *) o)->f6();
}
}
