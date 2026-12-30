#include "m2c.h"

struct VB {
    virtual void f0();
    virtual void f1();
    virtual void f2(void *out);
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual s32 f10(s32 a, s32 b, s32 c);
};

extern "C" s32 WifiSetupCatalog_SaveBlock(u8 *self, VB *stream) {
    s32 n = *(s32 *) (self + 0x4D44);

    if (n <= 0) {
        return 3;
    }
    return stream->f10(2, *(s32 *) (self + 0x4D48), n);
}
