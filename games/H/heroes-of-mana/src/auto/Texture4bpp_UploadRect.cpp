/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

extern "C" s32 Texture4bpp_CalcPixelAddr(void *, s32, s32);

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
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void QueueUpload(s32, s32, s32);
    u8 unk_04[0x38];
    s32 bytesPerLine;
};

extern "C" void Texture4bpp_UploadRect(Texture *texture, s32 x, s32 y, s32 width, s32 height, s32 src, s32 srcStride) {
    s32 dst;
    s32 i;
    s32 lineBytes;
    s32 stride;
    dst = Texture4bpp_CalcPixelAddr(texture, x, y);
    i   = 0;
    if (height > 0) {
        lineBytes = (width * 4) / 8;
        stride    = srcStride;
        do {
            texture->QueueUpload(src, dst, lineBytes);
            i += 1;
            src += stride;
            dst += texture->bytesPerLine;
        } while (i < height);
    }
}
