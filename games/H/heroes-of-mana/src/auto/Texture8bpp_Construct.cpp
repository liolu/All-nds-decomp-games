#include "m2c.h"
struct Texture {
    virtual s32 f0();
    virtual s32 f1();
    virtual s32 f2();
    virtual s32 f3();
    virtual s32 f4();
    virtual s32 f5();
    virtual s32 f6();
    virtual s32 f7();
    virtual s32 GetWidth();
    virtual s32 f9();
    virtual s32 f10();
    virtual s32 f11();
    virtual s32 f12();
    virtual s32 f13();
    virtual s32 f14();
    virtual s32 f15();
};
extern "C" {
extern s32 gTexture8bppVtable[];
void *TextureImage_Construct(void *texture, s32 a, s32 b, s32 c);
void *Texture8bpp_Construct(void *texture, s32 width, s32 height) {
    s32 texelWidth;
    s32 lineBits;
    TextureImage_Construct(texture, 3, width, height);
    *(void **) texture               = (void *) gTexture8bppVtable;
    texelWidth                       = ((Texture *) texture)->GetWidth();
    lineBits                         = texelWidth << 3;
    *(s32 *) ((u8 *) texture + 0x3c) = lineBits / 8;
    return texture;
}
}
