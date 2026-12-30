#include "m2c.h"
struct TextureImage {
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
    virtual s32 IsFlipS();
    virtual s32 IsFlipT();
};
extern "C" {
s32 TextureImage_MakeFlipBits(void *, s32, s32);
void TextureImage_SetFlipT(void *image, s32 enabled);
}
extern "C" void TextureImage_SetFlipT(void *image, s32 enabled) {
    u8 *bytes = (u8 *) image;
    s32 s;
    s32 t;
    if (enabled == 1) {
        bytes[0x18] |= 8;
    } else {
        bytes[0x18] &= ~8;
    }
    s                       = ((TextureImage *) image)->IsFlipS();
    t                       = ((TextureImage *) image)->IsFlipT();
    *(s32 *) (bytes + 0x34) = TextureImage_MakeFlipBits(image, s, t);
}
