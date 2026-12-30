#include "m2c.h"

struct O {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual s32 f7();
    virtual s32 f8();
    virtual void f9();
    virtual s32 f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual s32 f14();
    virtual s32 f15();
    virtual s32 f16();
    virtual s32 f17();
    virtual s32 f18();
    s32 a4, a8, ac, a10, a14;
    u8 b18;
    char pad[3];
    s32 a1c, a20, a24, a28, a2c, a30, a34, a38;
};
extern "C" {
extern char data_ov004_020c9474[];
s32 Texture_RoundUpWidth(s32);
s32 Texture_WidthToLog2(O *, s32);
s32 Texture_RoundUpHeight(s32);
s32 Texture_HeightToLog2(O *, s32);
s32 Texture_CalcByteSize(O *, s32, s32, s32);
s32 TextureMemory_GetInstancePtr(void);
s32 TextureMemory_AllocImageArea(s32, s32);
s32 TextureImage_FormatToGxFormat(O *, s32);
s32 Texture_WidthToGxSizeS(O *, s32);
s32 Texture_HeightToGxSizeT(O *, s32);
s32 TextureImage_MakeRepeatBits(O *, s32, s32);
s32 TextureImage_MakeFlipBits(O *, s32, s32);
s32 TextureImage_MakeColor0Bit(O *, s32);
O *TextureImage_Construct(O *o, s32 a1, s32 a2, s32 a3);
}

O *TextureImage_Construct(O *o, s32 a1, s32 a2, s32 a3) {
    s32 t;
    *(char **) o = data_ov004_020c9474;
    o->a4        = a1;
    o->a8        = Texture_RoundUpWidth(a2);
    o->ac        = Texture_WidthToLog2(o, a2);
    o->a10       = Texture_RoundUpHeight(a3);
    o->a14       = Texture_HeightToLog2(o, a3);
    o->b18       = 0;
    o->a20       = Texture_CalcByteSize(o, a1, o->a8, o->a10);
    o->a1c       = TextureMemory_AllocImageArea(TextureMemory_GetInstancePtr(), o->a20);
    o->a24       = TextureImage_FormatToGxFormat(o, o->f7());
    o->a28       = Texture_WidthToGxSizeS(o, o->f8());
    o->a2c       = Texture_HeightToGxSizeT(o, o->f10());
    t            = o->f14();
    o->a30       = TextureImage_MakeRepeatBits(o, t, o->f15());
    t            = o->f16();
    o->a34       = TextureImage_MakeFlipBits(o, t, o->f17());
    o->a38       = TextureImage_MakeColor0Bit(o, o->f18());
    return o;
}
