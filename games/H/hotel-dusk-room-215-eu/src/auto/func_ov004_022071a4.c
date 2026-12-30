#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    s32 m[16];
} Mtx44;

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
    s32 unk_00[12];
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
    f32 x, y, z;
} VecF;

f32 _fsqrt(f32);
f32 func_02026468(void *, VecF *, VecF *, VecF *);

void func_ov004_022071a4(Obj *self, s32 side, Vec3 *out, f32 *outAngle, s32 index) {
    f32 ax    = (f32) (self->quads[side].verts[0].x + self->quads[side].verts[1].x) * 0.5f / 4096.0f;
    f32 ay    = (f32) (self->quads[side].verts[0].y + self->quads[side].verts[1].y) * 0.5f / 4096.0f;
    f32 bx    = (f32) (self->quads[side].verts[4].x + self->quads[side].verts[5].x) * 0.5f / 4096.0f;
    f32 by    = (f32) (self->quads[side].verts[4].y + self->quads[side].verts[5].y) * 0.5f / 4096.0f;
    f32 px    = (f32) self->entries[index].pos.x / 4096.0f;
    f32 py    = (f32) self->entries[index].pos.y / 4096.0f;
    f32 dx    = bx - ax;
    f32 dy    = by - ay;
    f32 scale = 0.08f / _fsqrt(dx * dx + dy * dy);
    f32 x;
    f32 y;

    if (side == 2 || side == 3) {
        x = px + dy * scale;
        y = py - dx * scale;
    } else {
        x = px - dy * scale;
        y = py + dx * scale;
    }
    out->x = (s32) (x > 0.0f ? x * 4096.0f + 0.5f : x * 4096.0f - 0.5f);
    out->y = (s32) (y > 0.0f ? y * 4096.0f + 0.5f : y * 4096.0f - 0.5f);
    {
        VecF points[3] = {0};

        points[0].x = px;
        points[0].z = py;
        points[1].x = x;
        points[1].z = y;
        points[2].x = x;
        points[2].z = y - 1.0f;
        *outAngle   = func_02026468(self->unk_00C, &points[0], &points[1], &points[2]) / 3.1415927f + 1.5f;
    }
}
