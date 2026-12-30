#include "m2c.h"

struct VT {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void *f8(s32);
    virtual void *f9(s32);
    virtual void *f10();
    virtual s32 f11(s32);
};

struct VZ {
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
};

extern "C" {
extern void *sWifiSystem;

void WifiSetupSystem_GetUnlockedItemVal20(s32 unlockedIndex, s32 itemIndex) {
    s32 offerIndex;
    VT *offer;
    VT *list;
    VZ *item;

    offerIndex = ((VT *) ((u8 *) sWifiSystem + 0x27BC))->f11(unlockedIndex);
    offer      = (VT *) ((VT *) ((u8 *) sWifiSystem + 0x27BC))->f9(offerIndex);
    list       = (VT *) offer->f10();
    item       = (VZ *) list->f8(itemIndex);
    item->f8();
}
}
