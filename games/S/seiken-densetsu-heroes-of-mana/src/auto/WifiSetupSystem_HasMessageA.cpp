#include "m2c.h"
struct VC0 {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual s32 f7();
};

extern "C" void *sWifiSystem;

extern "C" void WifiSetupSystem_HasMessageA(void) {
    ((VC0 *) ((u8 *) sWifiSystem + 0xf90))->f7();
}
