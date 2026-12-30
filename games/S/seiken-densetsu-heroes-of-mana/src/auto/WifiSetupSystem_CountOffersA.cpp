#include "m2c.h"
struct VC0 {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual M2C_UNK f6();
};

extern "C" void *data_ov123_020dfca8;

extern "C" void WifiSetupSystem_CountOffersA(void) {
    ((VC0 *) ((u8 *) data_ov123_020dfca8 + 0x13b4))->f6();
}
