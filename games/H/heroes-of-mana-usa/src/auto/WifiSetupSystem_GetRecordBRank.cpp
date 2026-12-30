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
    virtual void *f11(s32);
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
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void f23();
    virtual void f24();
    virtual void *f25(s32);
};
struct VQ {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void *f6();
};
struct VS {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
};
struct Sub1 {
    u8 pad[0x2400];
    void *obj;
};
struct Sub2 {
    u8 pad[0x7000];
    void *obj;
};
extern "C" {
extern u8 *sWifiSystem;
void WifiSetupSystem_GetRecordBRank(s32 unlockedIndex);
}
extern "C" void WifiSetupSystem_GetRecordBRank(s32 unlockedIndex) {
    void *offer;
    void *record;
    void *score;
    offer  = ((VO *) (sWifiSystem + 0x3bc + 0x2400))->f11(unlockedIndex);
    record = ((VP *) (sWifiSystem + 0x530 + 0x7000))->f25((s32) offer);
    score  = ((VQ *) record)->f6();
    ((VS *) score)->f5();
}
