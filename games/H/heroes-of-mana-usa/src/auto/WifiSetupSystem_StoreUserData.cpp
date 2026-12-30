#include "m2c.h"
struct VC0 {
    virtual void f0();
    virtual void f1();
    virtual s32 f2();
};

extern "C" void *sWifiSystem;

extern "C" void WifiSetupSystem_StoreUserData(void) {
    ((VC0 *) ((u8 *) sWifiSystem + 0xEFC))->f2();
}
