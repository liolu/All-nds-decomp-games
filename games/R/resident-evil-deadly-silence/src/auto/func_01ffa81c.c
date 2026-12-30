/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    s16 unk4;
    s16 width;
    s16 height;
    s16 unkA;
    s16 unkC;
    s16 texU;
    s16 texV;
    s16 unk12;
    s16 unk14;
} Frame;

typedef struct {
    u8 pad0[4];
    s16 x;
    s16 y;
    u16 width;
    u16 height;
    u8 padC[2];
    u8 u;
    u8 v;
    u8 pad10[0x1D];
    u8 frame;
    s16 depth;
    u8 unk30;
    u8 unk31;
} Sprite;

typedef struct {
    s16 x;
    s16 y;
    s16 depth;
    s16 u;
    s16 v;
    s16 unkA;
    s16 unkC;
    s16 width;
    s16 height;
    u8 pad12[6];
    s32 scaleX;
    s32 scaleY;
    s16 centerX;
    s16 centerY;
    u8 pad24[3];
    u8 unk27;
} Quad;

typedef struct {
    u8 pad0[2];
    u8 set;
} System;

typedef struct {
    u8 pad0[0xC04];
    u8 frame;
} Animation;

typedef struct {
    u8 pad0[0x14];
    s32 width;
    s32 height;
    u8 pad1C[4];
    u32 image;
    u32 palette;
} Texture;

typedef struct {
    u8 pad0[0xEC4];
    Quad quad;
    u8 padEEC[0x28];
    Texture texture;
} Game;

extern System data_0213ad98;
extern Animation data_02139ee4;
extern Frame data_02137ee4[][64];
extern Game data_02143cc0;
void func_020a054c(Texture *texture, Quad *quad);
void func_01ffc510(Quad *quad);

/* Draws a sprite with the current animation frame. */
void func_01ffa81c(Sprite *sprite) {
    Frame *frame;
    Texture *texture;
    Quad *quad;

    frame       = &data_02137ee4[data_0213ad98.set][data_02139ee4.frame];
    quad        = &data_02143cc0.quad;
    texture     = &data_02143cc0.texture;
    quad->x     = sprite->x + frame->x;
    quad->y     = sprite->y + frame->y;
    quad->depth = sprite->depth + frame->unk4;
    if (sprite->u >= 0xFD) {
        quad->u = frame->unkA + (data_02137ee4[data_0213ad98.set][sprite->frame - 1].texU + (s16) (0x100 - sprite->u));
    } else {
        quad->u = frame->unkA + (sprite->u + data_02137ee4[data_0213ad98.set][sprite->frame - 1].texU);
    }
    if (sprite->v >= 0xFD) {
        quad->v = frame->unkC + (data_02137ee4[data_0213ad98.set][sprite->frame - 1].texV + (s16) (0x100 - sprite->v));
    } else {
        quad->v = frame->unkC + (sprite->v + data_02137ee4[data_0213ad98.set][sprite->frame - 1].texV);
    }
    quad->unkA    = sprite->unk30 + frame->unk12;
    quad->unkC    = sprite->unk31 + frame->unk14;
    quad->width   = sprite->width + frame->width;
    quad->height  = sprite->height + frame->height;
    quad->scaleX  = 0x1000;
    quad->scaleY  = 0x1000;
    quad->centerX = quad->width / 2 + (quad->width & 1);
    quad->centerY = quad->height / 2 + (quad->height & 1);
    quad->unk27   = 0xD;
    func_020a054c(texture, quad);
    func_01ffc510(quad);
}
