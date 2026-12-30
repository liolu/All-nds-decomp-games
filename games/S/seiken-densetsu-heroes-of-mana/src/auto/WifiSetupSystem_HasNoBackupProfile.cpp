#include "m2c.h"
struct VC0 {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual s32 f6();
};

extern "C" void *data_ov123_020dfca8;

extern "C" s32 WifiSetupSystem_HasNoBackupProfile(void) {
    if (((VC0 *) ((u8 *) data_ov123_020dfca8 + 0xEFC))->f6() == 0) {
        return 1;
    }
    return 0;
}
