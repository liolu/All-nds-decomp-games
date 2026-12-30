#include "m2c.h"

struct Texture {
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void a7();
    virtual void a8();
    virtual void a9();
    virtual void a10();
    virtual void a11();
    virtual void a12();
    virtual void a13();
    virtual void a14();
    virtual void a15();
    virtual void a16();
    virtual void a17();
    virtual void a18();
    virtual void a19();
    virtual void a20();
    virtual void a21();
    virtual void a22();
    virtual void UploadRect(s32, s32, s32, s32, s32, s32);
};
struct ImagePool {
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void m3();
    virtual void m4();
    virtual void Insert(Texture *, s32);
    virtual Texture *Acquire(s32);
};
struct ObjData {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual s32 GetChrData();
};

extern "C" {
Texture *MSL_OperatorNew(s32);
Texture *Texture4bpp_Construct(Texture *, u8, u8);
ImagePool *TextureImagePool_GetInstance(void);
Texture *SpriteCell_FetchTexture(void *unused, ObjData *objData, u8 *part);
}

Texture *SpriteCell_FetchTexture(void *unused, ObjData *objData, u8 *part) {
    s32 cacheKey;
    s32 charOffset;
    s32 y;
    s32 x;
    Texture *cached;
    Texture *texture;

    cacheKey = objData->GetChrData() + (*(u16 *) (part + 8) << 5);
    cached   = TextureImagePool_GetInstance()->Acquire(cacheKey);
    if (cached != 0) {
        return cached;
    }
    texture = MSL_OperatorNew(0x40);
    if (texture != 0) {
        texture = Texture4bpp_Construct(texture, part[5], part[6]);
    }
    charOffset = objData->GetChrData() + (*(u16 *) (part + 8) << 5);
    y          = 0;
    if ((s32) part[6] > 0) {
        do {
            x = 0;
            if ((s32) part[5] > 0) {
                do {
                    texture->UploadRect(x, y, 8, 8, charOffset, 4);
                    x += 8;
                    charOffset += 0x20;
                } while (x < (s32) part[5]);
            }
            y += 8;
        } while (y < (s32) part[6]);
    }
    TextureImagePool_GetInstance()->Insert(texture, cacheKey);
    return texture;
}
