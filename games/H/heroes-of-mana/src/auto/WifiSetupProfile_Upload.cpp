/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern "C" void WifiSetupStream_InitWriter(void *, void *);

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
    virtual s32 f10(s32 a, s32 b);
    virtual s32 f11(s32 a, s32 b);
    virtual void f12(s32 a, s32 b, s32 c);
};

extern "C" void WifiSetupProfile_Upload(u8 *profile, VB *stream) {
    s32 unused;
    s32 data;
    s32 size;

    WifiSetupStream_InitWriter(&unused, profile + 0x580);
    ((VB *) profile)->f2(&unused);
    data = *(s32 *) (profile + 0x588);
    size = *(s32 *) (profile + 0x584);
    stream->f12(2, data, size);
}
