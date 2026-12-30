#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    Vec3 pos;
    Vec3 rot;
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    u8 unk_24;
    u8 unk_25;
    s32 unk_28;
} Entry;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    s16 unk_14;
    s16 unk_16;
    s32 unk_18;
    s32 unk_1C;
} Model;

typedef struct {
    Vec3 verts[6];
} Quad;

typedef struct {
    Vec3 verts[4];
} Unk30;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x29C];
    s16 unk_2A8;
    s16 unk_2AA;
    u8 pad_2AC[4];
    Vec3 eye;
    Vec3 target;
    u8 pad_2C8[0x24];
    u8 unk_2EC;
    u8 unk_2ED;
    u8 pad_2EE[0xA];
    Quad quads[4];
    u8 pad_418[0x538 - 0x418];
    Quad unk_538;
    Quad unk_580;
    Quad unk_5C8;
    s16 unk_610;
    s16 unk_612;
    Entry unk_614;
    Entry unk_640;
    Entry unk_66C;
    Entry unk_698;
    Entry unk_6C4;
    Entry unk_6F0;
    Entry entries[2];
    u8 pad_774[4];
    Model unk_778;
    u8 pad_798[0x20];
    Model unk_7B8;
    u8 pad_7D8[0xC0];
    Unk30 unk_898[4];
    s32 unk_958;
} Obj;

typedef struct {
    f32 x;
    f32 y;
} Vec2f;

typedef struct {
    Vec2f v[3];
} Corners;

extern const Corners data_ov004_02203ff8;
void func_020ce13c(void *, const void *, u32);

void func_ov004_021ff3cc(Obj *self) {
    Corners corners = data_ov004_02203ff8;

    {
        f32 x0    = corners.v[1].x + (corners.v[0].x - corners.v[1].x) * 0.25f;
        f32 y0    = corners.v[1].y + (corners.v[0].y - corners.v[1].y) * 0.25f;
        f32 x1    = corners.v[1].x + (corners.v[0].x - corners.v[1].x) * 0.75f;
        f32 y1    = corners.v[1].y + (corners.v[0].y - corners.v[1].y) * 0.75f;
        Quad quad = {0};

        quad.verts[0].x = (s32) (x0 > 0.0f ? x0 * 4096.0f + 0.5f : x0 * 4096.0f - 0.5f);
        quad.verts[0].y = (s32) ((y0 + 0.08f) > 0.0f ? (y0 + 0.08f) * 4096.0f + 0.5f : (y0 + 0.08f) * 4096.0f - 0.5f);
        quad.verts[1].x = (s32) (x0 > 0.0f ? x0 * 4096.0f + 0.5f : x0 * 4096.0f - 0.5f);
        quad.verts[1].y = (s32) ((y0 - 0.08f) > 0.0f ? (y0 - 0.08f) * 4096.0f + 0.5f : (y0 - 0.08f) * 4096.0f - 0.5f);
        quad.verts[2].x = (s32) (x1 > 0.0f ? x1 * 4096.0f + 0.5f : x1 * 4096.0f - 0.5f);
        quad.verts[2].y = (s32) ((y1 + 0.08f) > 0.0f ? (y1 + 0.08f) * 4096.0f + 0.5f : (y1 + 0.08f) * 4096.0f - 0.5f);
        quad.verts[3].x = (s32) (x0 > 0.0f ? x0 * 4096.0f + 0.5f : x0 * 4096.0f - 0.5f);
        quad.verts[3].y = (s32) ((y0 - 0.08f) > 0.0f ? (y0 - 0.08f) * 4096.0f + 0.5f : (y0 - 0.08f) * 4096.0f - 0.5f);
        quad.verts[4].x = (s32) (x1 > 0.0f ? x1 * 4096.0f + 0.5f : x1 * 4096.0f - 0.5f);
        quad.verts[4].y = (s32) ((y1 + 0.08f) > 0.0f ? (y1 + 0.08f) * 4096.0f + 0.5f : (y1 + 0.08f) * 4096.0f - 0.5f);
        quad.verts[5].x = (s32) (x1 > 0.0f ? x1 * 4096.0f + 0.5f : x1 * 4096.0f - 0.5f);
        quad.verts[5].y = (s32) ((y1 - 0.08f) > 0.0f ? (y1 - 0.08f) * 4096.0f + 0.5f : (y1 - 0.08f) * 4096.0f - 0.5f);
        func_020ce13c(&self->quads[0], &quad, sizeof(quad));
    }
    {
        f32 x0    = corners.v[0].x + (corners.v[2].x - corners.v[0].x) * 0.25f;
        f32 y0    = corners.v[0].y + (corners.v[2].y - corners.v[0].y) * 0.25f;
        f32 x1    = corners.v[0].x + (corners.v[2].x - corners.v[0].x) * 0.75f;
        f32 y1    = corners.v[0].y + (corners.v[2].y - corners.v[0].y) * 0.75f;
        Quad quad = {0};

        quad.verts[0].x = (s32) (x0 > 0.0f ? x0 * 4096.0f + 0.5f : x0 * 4096.0f - 0.5f);
        quad.verts[0].y = (s32) ((y0 + 0.08f) > 0.0f ? (y0 + 0.08f) * 4096.0f + 0.5f : (y0 + 0.08f) * 4096.0f - 0.5f);
        quad.verts[1].x = (s32) (x0 > 0.0f ? x0 * 4096.0f + 0.5f : x0 * 4096.0f - 0.5f);
        quad.verts[1].y = (s32) ((y0 - 0.08f) > 0.0f ? (y0 - 0.08f) * 4096.0f + 0.5f : (y0 - 0.08f) * 4096.0f - 0.5f);
        quad.verts[2].x = (s32) (x1 > 0.0f ? x1 * 4096.0f + 0.5f : x1 * 4096.0f - 0.5f);
        quad.verts[2].y = (s32) ((y1 + 0.08f) > 0.0f ? (y1 + 0.08f) * 4096.0f + 0.5f : (y1 + 0.08f) * 4096.0f - 0.5f);
        quad.verts[3].x = (s32) (x0 > 0.0f ? x0 * 4096.0f + 0.5f : x0 * 4096.0f - 0.5f);
        quad.verts[3].y = (s32) ((y0 - 0.08f) > 0.0f ? (y0 - 0.08f) * 4096.0f + 0.5f : (y0 - 0.08f) * 4096.0f - 0.5f);
        quad.verts[4].x = (s32) (x1 > 0.0f ? x1 * 4096.0f + 0.5f : x1 * 4096.0f - 0.5f);
        quad.verts[4].y = (s32) ((y1 + 0.08f) > 0.0f ? (y1 + 0.08f) * 4096.0f + 0.5f : (y1 + 0.08f) * 4096.0f - 0.5f);
        quad.verts[5].x = (s32) (x1 > 0.0f ? x1 * 4096.0f + 0.5f : x1 * 4096.0f - 0.5f);
        quad.verts[5].y = (s32) ((y1 - 0.08f) > 0.0f ? (y1 - 0.08f) * 4096.0f + 0.5f : (y1 - 0.08f) * 4096.0f - 0.5f);
        func_020ce13c(&self->quads[1], &quad, sizeof(quad));
    }
    {
        f32 x0    = corners.v[1].x + (corners.v[2].x - corners.v[1].x) * 0.15f;
        f32 y0    = corners.v[1].y + (corners.v[2].y - corners.v[1].y) * 0.15f;
        f32 x1    = corners.v[1].x + (corners.v[2].x - corners.v[1].x) * 0.5f;
        f32 y1    = corners.v[1].y + (corners.v[2].y - corners.v[1].y) * 0.5f;
        Quad quad = {0};

        quad.verts[0].x = (s32) (x0 > 0.0f ? x0 * 4096.0f + 0.5f : x0 * 4096.0f - 0.5f);
        quad.verts[0].y = (s32) ((y0 + 0.08f) > 0.0f ? (y0 + 0.08f) * 4096.0f + 0.5f : (y0 + 0.08f) * 4096.0f - 0.5f);
        quad.verts[1].x = (s32) (x0 > 0.0f ? x0 * 4096.0f + 0.5f : x0 * 4096.0f - 0.5f);
        quad.verts[1].y = (s32) ((y0 - 0.08f) > 0.0f ? (y0 - 0.08f) * 4096.0f + 0.5f : (y0 - 0.08f) * 4096.0f - 0.5f);
        quad.verts[2].x = (s32) (x1 > 0.0f ? x1 * 4096.0f + 0.5f : x1 * 4096.0f - 0.5f);
        quad.verts[2].y = (s32) ((y1 + 0.08f) > 0.0f ? (y1 + 0.08f) * 4096.0f + 0.5f : (y1 + 0.08f) * 4096.0f - 0.5f);
        quad.verts[3].x = (s32) (x0 > 0.0f ? x0 * 4096.0f + 0.5f : x0 * 4096.0f - 0.5f);
        quad.verts[3].y = (s32) ((y0 - 0.08f) > 0.0f ? (y0 - 0.08f) * 4096.0f + 0.5f : (y0 - 0.08f) * 4096.0f - 0.5f);
        quad.verts[4].x = (s32) (x1 > 0.0f ? x1 * 4096.0f + 0.5f : x1 * 4096.0f - 0.5f);
        quad.verts[4].y = (s32) ((y1 + 0.08f) > 0.0f ? (y1 + 0.08f) * 4096.0f + 0.5f : (y1 + 0.08f) * 4096.0f - 0.5f);
        quad.verts[5].x = (s32) (x1 > 0.0f ? x1 * 4096.0f + 0.5f : x1 * 4096.0f - 0.5f);
        quad.verts[5].y = (s32) ((y1 - 0.08f) > 0.0f ? (y1 - 0.08f) * 4096.0f + 0.5f : (y1 - 0.08f) * 4096.0f - 0.5f);
        func_020ce13c(&self->quads[2], &quad, sizeof(quad));
    }
    {
        f32 x0    = corners.v[1].x + (corners.v[2].x - corners.v[1].x) * 0.5f;
        f32 y0    = corners.v[1].y + (corners.v[2].y - corners.v[1].y) * 0.5f;
        f32 x1    = corners.v[1].x + (corners.v[2].x - corners.v[1].x) * 0.85f;
        f32 y1    = corners.v[1].y + (corners.v[2].y - corners.v[1].y) * 0.85f;
        Quad quad = {0};

        quad.verts[0].x = (s32) (x0 > 0.0f ? x0 * 4096.0f + 0.5f : x0 * 4096.0f - 0.5f);
        quad.verts[0].y = (s32) ((y0 + 0.08f) > 0.0f ? (y0 + 0.08f) * 4096.0f + 0.5f : (y0 + 0.08f) * 4096.0f - 0.5f);
        quad.verts[1].x = (s32) (x0 > 0.0f ? x0 * 4096.0f + 0.5f : x0 * 4096.0f - 0.5f);
        quad.verts[1].y = (s32) ((y0 - 0.08f) > 0.0f ? (y0 - 0.08f) * 4096.0f + 0.5f : (y0 - 0.08f) * 4096.0f - 0.5f);
        quad.verts[2].x = (s32) (x1 > 0.0f ? x1 * 4096.0f + 0.5f : x1 * 4096.0f - 0.5f);
        quad.verts[2].y = (s32) ((y1 + 0.08f) > 0.0f ? (y1 + 0.08f) * 4096.0f + 0.5f : (y1 + 0.08f) * 4096.0f - 0.5f);
        quad.verts[3].x = (s32) (x0 > 0.0f ? x0 * 4096.0f + 0.5f : x0 * 4096.0f - 0.5f);
        quad.verts[3].y = (s32) ((y0 - 0.08f) > 0.0f ? (y0 - 0.08f) * 4096.0f + 0.5f : (y0 - 0.08f) * 4096.0f - 0.5f);
        quad.verts[4].x = (s32) (x1 > 0.0f ? x1 * 4096.0f + 0.5f : x1 * 4096.0f - 0.5f);
        quad.verts[4].y = (s32) ((y1 + 0.08f) > 0.0f ? (y1 + 0.08f) * 4096.0f + 0.5f : (y1 + 0.08f) * 4096.0f - 0.5f);
        quad.verts[5].x = (s32) (x1 > 0.0f ? x1 * 4096.0f + 0.5f : x1 * 4096.0f - 0.5f);
        quad.verts[5].y = (s32) ((y1 - 0.08f) > 0.0f ? (y1 - 0.08f) * 4096.0f + 0.5f : (y1 - 0.08f) * 4096.0f - 0.5f);
        func_020ce13c(&self->quads[3], &quad, sizeof(quad));
    }
}
