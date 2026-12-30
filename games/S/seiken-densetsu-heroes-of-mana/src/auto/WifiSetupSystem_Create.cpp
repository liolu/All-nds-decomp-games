#include "m2c.h"

struct VA {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual s32 f3();
    virtual void f4();
    virtual u32 f5();
};

extern "C" {
extern void *data_ov123_020dfca8;
void *MSL_OperatorNew(s32);
void *WifiSetupPlatform_Acquire(void);
void *WifiSetupSystem_Ctor(void);

s32 WifiSetupSystem_Create(void) {
    u32 r4;
    void *r0;

    r4 = ((VA *) WifiSetupPlatform_Acquire())->f5();
    r0 = MSL_OperatorNew(0x34c0);
    if (r0 != 0) {
        r0 = WifiSetupSystem_Ctor();
    }
    data_ov123_020dfca8 = r0;
    if (((VA *) ((u8 *) r0 + 0xEFC))->f3() == 0) {
        return 4;
    }
    switch (r4) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
            return 2;
        case 3:
            return 3;
        default:
            return 3;
    }
}
}
