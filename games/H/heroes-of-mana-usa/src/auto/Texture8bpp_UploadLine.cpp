typedef int s32;
typedef unsigned char u8;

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
};

extern "C" s32 Texture8bpp_CalcPixelAddr(Texture *, s32, s32);

extern "C" void Texture8bpp_UploadLine(Texture *texture, s32 y, s32 src) {
    s32 dst = Texture8bpp_CalcPixelAddr(texture, 0, y);
    texture->QueueUpload(src, dst, *(s32 *) ((u8 *) texture + 0x3C));
}
