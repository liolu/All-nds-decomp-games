#include "m2c.h"
struct VC0 {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual s32 f6();
};

extern "C" void *sWifiSystem;

extern "C" void WifiSetupSystem_CountOffersA(void) {
    ((VC0 *) ((u8 *) sWifiSystem + 0x13b4))->f6();
}
