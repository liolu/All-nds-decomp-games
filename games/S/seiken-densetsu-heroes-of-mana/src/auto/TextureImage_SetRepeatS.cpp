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
    virtual s32 IsRepeatS();
    virtual s32 IsRepeatT();
};
extern "C" {
s32 TextureImage_MakeRepeatBits(void *, s32, s32);
void TextureImage_SetRepeatS(void *image, s32 enabled);
}
extern "C" void TextureImage_SetRepeatS(void *image, s32 enabled) {
    u8 *bytes = (u8 *) image;
    s32 s;
    s32 t;
    if (enabled == 1) {
        bytes[0x18] |= 1;
    } else {
        bytes[0x18] &= ~1;
    }
    s                       = ((TextureImage *) image)->IsRepeatS();
    t                       = ((TextureImage *) image)->IsRepeatT();
    *(s32 *) (bytes + 0x30) = TextureImage_MakeRepeatBits(image, s, t);
}
