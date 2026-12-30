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
    u8 pad[0x2400];
    void *obj;
};
extern "C" {
extern u8 *sWifiSystem;
void WifiSetupSystem_GetOfferAListBVal1C(s32 offerIndex, s32 itemIndex);
}
extern "C" void WifiSetupSystem_GetOfferAListBVal1C(s32 offerIndex, s32 itemIndex) {
    void *offer;
    void *list;
    void *item;
    offer = ((VA *) (sWifiSystem + 0x3bc + 0x2400))->f7(offerIndex);
    list  = ((VB *) offer)->f11();
    item  = ((VC *) list)->f8(itemIndex);
    ((VD *) item)->f7();
}
