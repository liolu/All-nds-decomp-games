#include "m2c.h"

struct TextureImage {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual s32 GetFormat();
    virtual s32 GetWidth();
    virtual void f9();
    virtual s32 GetHeight();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual s32 IsRepeatS();
    virtual s32 IsRepeatT();
    virtual s32 IsFlipS();
    virtual s32 IsFlipT();
    virtual s32 IsColor0Transparent();
    s32 format, roundedWidth, log2Width, roundedHeight, log2Height;
    u8 flags;
    char pad[3];
    s32 vramAddr, byteSize, gxFormat, gxSizeS, gxSizeT, repeatBits, flipBits, color0Bit;
};
extern "C" {
extern char gTextureImageVtable[];
s32 Texture_RoundUpWidth(s32);
s32 Texture_WidthToLog2(TextureImage *, s32);
s32 Texture_RoundUpHeight(s32);
s32 Texture_HeightToLog2(TextureImage *, s32);
s32 Texture_CalcByteSize(TextureImage *, s32, s32, s32);
s32 TextureMemory_GetInstancePtr(void);
s32 TextureMemory_AllocImageArea(s32, s32);
s32 TextureImage_FormatToGxFormat(TextureImage *, s32);
s32 Texture_WidthToGxSizeS(TextureImage *, s32);
s32 Texture_HeightToGxSizeT(TextureImage *, s32);
s32 TextureImage_MakeRepeatBits(TextureImage *, s32, s32);
s32 TextureImage_MakeFlipBits(TextureImage *, s32, s32);
s32 TextureImage_MakeColor0Bit(TextureImage *, s32);
TextureImage *TextureImage_Construct(TextureImage *image, s32 format, s32 width, s32 height);
}

TextureImage *TextureImage_Construct(TextureImage *image, s32 format, s32 width, s32 height) {
    s32 s;
    *(char **) image     = gTextureImageVtable;
    image->format        = format;
    image->roundedWidth  = Texture_RoundUpWidth(width);
    image->log2Width     = Texture_WidthToLog2(image, width);
    image->roundedHeight = Texture_RoundUpHeight(height);
    image->log2Height    = Texture_HeightToLog2(image, height);
    image->flags         = 0;
    image->byteSize      = Texture_CalcByteSize(image, format, image->roundedWidth, image->roundedHeight);
    image->vramAddr      = TextureMemory_AllocImageArea(TextureMemory_GetInstancePtr(), image->byteSize);
    image->gxFormat      = TextureImage_FormatToGxFormat(image, image->GetFormat());
    image->gxSizeS       = Texture_WidthToGxSizeS(image, image->GetWidth());
    image->gxSizeT       = Texture_HeightToGxSizeT(image, image->GetHeight());
    s                    = image->IsRepeatS();
    image->repeatBits    = TextureImage_MakeRepeatBits(image, s, image->IsRepeatT());
    s                    = image->IsFlipS();
    image->flipBits      = TextureImage_MakeFlipBits(image, s, image->IsFlipT());
    image->color0Bit     = TextureImage_MakeColor0Bit(image, image->IsColor0Transparent());
    return image;
}
