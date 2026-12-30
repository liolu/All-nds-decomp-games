/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

extern "C" s32 Texture4bpp_CalcPixelAddr(void *, s32, s32);

struct VA {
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
    virtual void f19(s32, s32, s32);
    u8 pad[0x38];
    s32 f3c;
};

struct Fx {
    s32 v;
};

extern "C" void Texture4bpp_UploadRect(VA *arg0, s32 a, s32 b, s32 c, s32 n, s32 p, s32 step) {
    s32 acc;
    s32 i;
    s32 cc;
    s32 st;
    acc = Texture4bpp_CalcPixelAddr(arg0, a, b);
    i   = 0;
    if (n > 0) {
        cc = (c * 4) / 8;
        st = step;
        do {
            arg0->f19(p, acc, cc);
            i += 1;
            p += st;
            acc += arg0->f3c;
        } while (i < n);
    }
}
