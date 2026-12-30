#include "m2c.h"
struct VP {
    virtual void *f0();
    virtual void *f1();
    virtual void *f2();
    virtual void *f3();
    virtual void *f4();
    virtual void *f5();
    virtual void *f6();
    virtual void *f7(void *a);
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
extern s32 sWifiSystem[];
void WifiSetupSystem_GetOfferAListBHeader(void *offerIndex) {
    void *object;
    object = ((VP *) ((u8 *) *(void **) sWifiSystem + 0x3bc + 0x2400))->f7(offerIndex);
    object = ((VP *) object)->f11();
    ((VP *) object)->f6();
}
}
