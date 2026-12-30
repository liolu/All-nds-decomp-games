#include "m2c.h"

struct Texture {
    virtual void a0();
    virtual void a1();
    virtual void SetRepeatS(s32);
    virtual void SetRepeatT(s32);
    virtual void g4();
    virtual void g5();
    virtual void g6();
    virtual void g7();
    virtual void g8();
    virtual void g9();
    virtual void g10();
    virtual void g11();
    virtual void g12();
    virtual void g13();
    virtual void g14();
    virtual void g15();
    virtual void g16();
    virtual void g17();
    virtual void g18();
    virtual void g19();
    virtual void g20();
    virtual void g21();
    virtual void g22();
    virtual void UploadRect(s32, s32, s32, s32, s32, s32);
};
struct Palette {
    virtual void b0();
    virtual void b1();
    virtual void b2();
    virtual void b3();
    virtual void b4();
    virtual void b5();
    virtual void b6();
    virtual void b7();
    virtual void UploadColors(s32, s32);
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
struct PalettePool {
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void m3();
    virtual void m4();
    virtual void Insert(Palette *, s32);
    virtual Palette *Acquire(s32);
};
struct TexAnimPlayer {
    u8 pad[0xC];
    void *frameData;
    s32 unk_10;
    Texture *texture;
    Palette *palette;
};

extern "C" {
s32 TexAnimFrame_GetWidth(void *);
s32 TexAnimFrame_GetHeight(void *);
ImagePool *TextureImagePool_GetInstance(void);
s32 TexAnimFrame_GetPixels(void *);
Texture *MSL_OperatorNew(s32);
Texture *Texture8bpp_Construct(Texture *, s32, s32);
PalettePool *TexturePltPool_GetInstance(void);
s32 TexAnimFrame_GetPaletteData(void *);
s32 TexAnimFrame_GetColorCount(void *);
Palette *Palette256_Construct(Palette *, s32);
void TexAnimPlayer_LoadFrameTexture(TexAnimPlayer *player);
}

void TexAnimPlayer_LoadFrameTexture(TexAnimPlayer *player) {
    s32 width;
    s32 height;
    ImagePool *imagePool;
    Texture *newTexture;
    Palette *newPalette;
    PalettePool *palettePool;
    s32 colorCount;

    if (player->frameData == 0) {
        return;
    }
    width           = TexAnimFrame_GetWidth(player->frameData);
    height          = TexAnimFrame_GetHeight(player->frameData);
    imagePool       = TextureImagePool_GetInstance();
    player->texture = imagePool->Acquire(TexAnimFrame_GetPixels(player->frameData));
    if (player->texture == 0) {
        newTexture = MSL_OperatorNew(0x40);
        if (newTexture != 0) {
            newTexture = Texture8bpp_Construct(newTexture, width, height);
        }
        player->texture = newTexture;
        newTexture->SetRepeatS(1);
        player->texture->SetRepeatT(1);
        player->texture->UploadRect(0, 0, width, height, TexAnimFrame_GetPixels(player->frameData), width);
        imagePool = TextureImagePool_GetInstance();
        imagePool->Insert(player->texture, TexAnimFrame_GetPixels(player->frameData));
    }
    palettePool     = TexturePltPool_GetInstance();
    player->palette = palettePool->Acquire(TexAnimFrame_GetPaletteData(player->frameData));
    if (player->palette != 0) {
        return;
    }
    newPalette = (Palette *) MSL_OperatorNew(0x1C);
    if (newPalette != 0) {
        newPalette = Palette256_Construct(newPalette, TexAnimFrame_GetColorCount(player->frameData));
    }
    player->palette = newPalette;
    colorCount      = TexAnimFrame_GetColorCount(player->frameData);
    player->palette->UploadColors(colorCount, TexAnimFrame_GetPaletteData(player->frameData));
    palettePool = TexturePltPool_GetInstance();
    palettePool->Insert(player->palette, TexAnimFrame_GetPaletteData(player->frameData));
}
