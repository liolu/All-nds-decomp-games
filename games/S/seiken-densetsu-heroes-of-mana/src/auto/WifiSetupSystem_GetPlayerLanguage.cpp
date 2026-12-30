#include "m2c.h"

struct A {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
};

extern "C" {
extern u8 *data_ov123_020dfca8;
void WifiSetupSystem_GetPlayerLanguage(s32 arg0);
}

void WifiSetupSystem_GetPlayerLanguage(s32 arg0) {
    ((A *) (data_ov123_020dfca8 + 0x328 + 0x2C00))->f7();
}
