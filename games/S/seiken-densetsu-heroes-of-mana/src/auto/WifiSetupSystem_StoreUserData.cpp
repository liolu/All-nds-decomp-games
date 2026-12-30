#include "m2c.h"
struct VC0 {
    virtual void f0();
    virtual void f1();
    virtual M2C_UNK f2();
};

extern "C" void *data_ov123_020dfca8;

extern "C" void WifiSetupSystem_StoreUserData(void) {
    ((VC0 *) ((u8 *) data_ov123_020dfca8 + 0xEFC))->f2();
}
