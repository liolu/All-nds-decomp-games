#include "m2c.h"
struct VO {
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
    virtual s32 f11(s32);
};
struct VP {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void *f9(s32);
};
struct VQ {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
};
extern "C" {
extern u8 *sWifiSystem;
void WifiSetupSystem_HasUnlockedOfferFlag(s32 unlockedIndex);
}
extern "C" void WifiSetupSystem_HasUnlockedOfferFlag(s32 unlockedIndex) {
    s32 offerIndex;
    void *offer;
    offerIndex = ((VO *) (sWifiSystem + 0x3bc + 0x2400))->f11(unlockedIndex);
    offer      = ((VP *) (sWifiSystem + 0x3bc + 0x2400))->f9(offerIndex);
    ((VQ *) offer)->f8();
}
