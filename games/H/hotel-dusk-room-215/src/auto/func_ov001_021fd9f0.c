#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    Vec3 verts[4];
} Quad;

typedef struct {
    Vec3 pos;
    Vec3 rot;
    s32 unk_18;
    f32 width;
    f32 halfWidth;
    f32 height;
    f32 halfHeight;
} Card;

typedef struct {
    u8 pad_0[0xC308];
    Quad quads[6];
    Card cards[6];
} Scene;

void func_020cde50(void *, const void *, u32);

s32 func_ov001_021fd9f0(Scene *self) {
    int i;

    self->cards[0].pos.x  = 0x2F6;
    self->cards[0].pos.y  = 0x2E8;
    self->cards[0].pos.z  = 0x5000;
    self->cards[0].width  = 1.5f;
    self->cards[0].height = 0.36f;
    self->cards[1].pos.x  = -0x800;
    self->cards[1].pos.y  = -0x7C3;
    self->cards[1].pos.z  = 0x4000;
    self->cards[1].width  = 0.2f;
    self->cards[1].height = 0.14980394f;
    self->cards[2].pos.x  = 0;
    self->cards[2].pos.y  = -0x7C3;
    self->cards[2].pos.z  = 0x4000;
    self->cards[2].width  = 0.2f;
    self->cards[2].height = 0.14980394f;
    self->cards[3].pos.x  = 0x800;
    self->cards[3].pos.y  = -0x7C3;
    self->cards[3].pos.z  = 0x4000;
    self->cards[3].width  = 0.2f;
    self->cards[3].height = 0.14980394f;
    self->cards[4].pos.x  = 0xE66;
    self->cards[4].pos.y  = -0x7C3;
    self->cards[4].pos.z  = 0x4000;
    self->cards[4].width  = 0.2f;
    self->cards[4].height = 0.14980394f;
    self->cards[5].pos.x  = 0;
    self->cards[5].pos.y  = 0;
    self->cards[5].pos.z  = 0x6000;
    self->cards[5].width  = 2.0f;
    self->cards[5].height = 2.670157f;
    for (i = 0; i < 6; i++) {
        self->cards[i].rot.x      = 0;
        self->cards[i].rot.y      = 0;
        self->cards[i].rot.z      = 0;
        self->cards[i].unk_18     = 0;
        self->cards[i].halfWidth  = 0.5f * self->cards[i].width;
        self->cards[i].halfHeight = 0.5f * self->cards[i].height;
        {
            Quad quad = {0};

            quad.verts[0].x =
                (s32) ((0.0f - self->cards[i].halfWidth) > 0.0f ? (0.0f - self->cards[i].halfWidth) * 4096.0f + 0.5f
                                                                : (0.0f - self->cards[i].halfWidth) * 4096.0f - 0.5f);
            quad.verts[0].y =
                (s32) ((0.0f - self->cards[i].halfHeight) > 0.0f ? (0.0f - self->cards[i].halfHeight) * 4096.0f + 0.5f
                                                                 : (0.0f - self->cards[i].halfHeight) * 4096.0f - 0.5f);
            quad.verts[1].x = (s32) (self->cards[i].halfWidth > 0.0f ? self->cards[i].halfWidth * 4096.0f + 0.5f
                                                                     : self->cards[i].halfWidth * 4096.0f - 0.5f);
            quad.verts[1].y =
                (s32) ((0.0f - self->cards[i].halfHeight) > 0.0f ? (0.0f - self->cards[i].halfHeight) * 4096.0f + 0.5f
                                                                 : (0.0f - self->cards[i].halfHeight) * 4096.0f - 0.5f);
            quad.verts[2].x = (s32) (self->cards[i].halfWidth > 0.0f ? self->cards[i].halfWidth * 4096.0f + 0.5f
                                                                     : self->cards[i].halfWidth * 4096.0f - 0.5f);
            quad.verts[2].y = (s32) (self->cards[i].halfHeight > 0.0f ? self->cards[i].halfHeight * 4096.0f + 0.5f
                                                                      : self->cards[i].halfHeight * 4096.0f - 0.5f);
            quad.verts[3].x =
                (s32) ((0.0f - self->cards[i].halfWidth) > 0.0f ? (0.0f - self->cards[i].halfWidth) * 4096.0f + 0.5f
                                                                : (0.0f - self->cards[i].halfWidth) * 4096.0f - 0.5f);
            quad.verts[3].y = (s32) (self->cards[i].halfHeight > 0.0f ? self->cards[i].halfHeight * 4096.0f + 0.5f
                                                                      : self->cards[i].halfHeight * 4096.0f - 0.5f);
            func_020cde50(&self->quads[i], &quad, sizeof(Quad));
        }
    }
    return 1;
}
