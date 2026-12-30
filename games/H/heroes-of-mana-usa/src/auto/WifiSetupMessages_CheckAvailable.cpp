#include "m2c.h"
struct VA {
    virtual s32 f0();
    virtual s32 f1();
    virtual s32 f2();
    virtual s32 f3();
    virtual s32 f4();
    virtual s32 f5();
    virtual s32 f6();
    virtual s32 f7();
    virtual s32 f8();
    virtual s32 f9();
    virtual s32 f10();
    virtual s32 f11();
    virtual s32 f12();
    virtual s32 f13();
    virtual s32 f14();
    virtual s32 f15();
};
extern "C" {
s32 WifiSetupMessages_CheckAvailable(void *self, void *stream) {
    s32 r;
    r                              = ((VA *) stream)->f14();
    *(u8 *) ((u8 *) self + 0x1814) = r > 0;
    return 1;
}
}
