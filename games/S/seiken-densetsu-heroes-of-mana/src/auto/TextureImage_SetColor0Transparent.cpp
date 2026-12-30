typedef int s32;
typedef unsigned char u8;
struct TextureImage {
    virtual int f0();
    virtual int f1();
    virtual int f2();
    virtual int f3();
    virtual int f4();
    virtual int f5();
    virtual int f6();
    virtual int f7();
    virtual int f8();
    virtual int f9();
    virtual int f10();
    virtual int f11();
    virtual int f12();
    virtual int f13();
    virtual int f14();
    virtual int f15();
    virtual int f16();
    virtual int f17();
    virtual int IsColor0Transparent();
    virtual int f19();
};
extern "C" void *TextureImage_MakeColor0Bit(void *image, s32 transparent);
extern "C" void TextureImage_SetColor0Transparent(void *image, s32 transparent) {
    u8 *bytes = (u8 *) image;
    if (transparent == 1) {
        bytes[0x18] |= 0x10;
    } else {
        bytes[0x18] &= ~0x10;
    }
    *(void **) (bytes + 0x38) = TextureImage_MakeColor0Bit(image, ((TextureImage *) image)->IsColor0Transparent());
}
