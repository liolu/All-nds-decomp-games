#include "m2c.h"

/* returned through a pointer */
struct R {
    s32 v[4];
};

struct A {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual R f5();
};

extern "C" {
extern u8 *data_ov123_020dfca8;
R WifiSetupSystem_GetPlayerName();
}

R WifiSetupSystem_GetPlayerName() {
    return ((A *) (data_ov123_020dfca8 + 0x328 + 0x2C00))->f5();
}
