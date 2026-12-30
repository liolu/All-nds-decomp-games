#include "m2c.h"
struct VC0 {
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
    virtual void **f14();
};

extern "C" void *sWifiSystem;

extern "C" void WifiSetupSystem_GetCatalogLine(s32 lineIndex) {
    void **line;

    line = ((VC0 *) ((u8 *) sWifiSystem + 0x27BC))->f14();
    M2C_FIELD(*line, s32(**)(void **, s32), 0x1C)(line, lineIndex);
}
