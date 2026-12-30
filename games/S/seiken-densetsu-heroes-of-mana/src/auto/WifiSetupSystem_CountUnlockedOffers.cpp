#include "m2c.h"
struct VC0 {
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
    virtual M2C_UNK f10();
};

extern "C" void *data_ov123_020dfca8;

extern "C" void WifiSetupSystem_CountUnlockedOffers(void) {
    ((VC0 *) ((u8 *) data_ov123_020dfca8 + 0x13b4))->f10();
}
