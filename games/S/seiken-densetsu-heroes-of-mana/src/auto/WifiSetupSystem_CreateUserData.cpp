#include "m2c.h"
struct VC0 {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual s32 f4();
};

extern "C" void *sWifiSystem;

extern "C" void WifiSetupSystem_CreateUserData(void) {
    ((VC0 *) ((u8 *) sWifiSystem + 0xEFC))->f4();
}
