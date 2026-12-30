#include "m2c.h"

struct Texture {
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
    virtual s32 GetVramAddr();
    u8 unk_04[0x38];
    s32 bytesPerLine;
};
extern "C" s32 Texture8bpp_CalcPixelAddr(Texture *texture, s32 x, s32 y) {
    s32 lineOffset;
    s32 base;

    base       = texture->GetVramAddr();
    lineOffset = y * texture->bytesPerLine;
    return lineOffset + base + ((x * 8) / 8);
}
