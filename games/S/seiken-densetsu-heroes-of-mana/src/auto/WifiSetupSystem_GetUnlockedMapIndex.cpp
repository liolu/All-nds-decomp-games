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
struct VR {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual s32 f7();
};
struct Sub1 {
    u8 pad[0x1000];
    void *obj;
};
extern "C" {
extern u8 *sWifiSystem;
u16 WifiSetupSystem_GetUnlockedMapIndex(s32 unlockedIndex);
}
extern "C" u16 WifiSetupSystem_GetUnlockedMapIndex(s32 unlockedIndex) {
    s32 offerIndex;
    void *offer;
    s32 mapIndex;
    offerIndex = ((VO *) (sWifiSystem + 0x3b4 + 0x1000))->f11(unlockedIndex);
    offer      = ((VP *) (sWifiSystem + 0x3b4 + 0x1000))->f9(offerIndex);
    mapIndex   = ((VR *) offer)->f7();
    return (u16) (mapIndex - 50);
}