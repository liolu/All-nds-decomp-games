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

f32 _fsqrt(f32);

void func_ov004_02203178(Obj *self, s32 side, Unk30 *out, s32 index) {
    f32 ax      = (f32) (self->quads[side].verts[0].x + self->quads[side].verts[1].x) * 0.5f / 4096.0f;
    f32 ay      = (f32) (self->quads[side].verts[0].y + self->quads[side].verts[1].y) * 0.5f / 4096.0f;
    f32 bx      = (f32) (self->quads[side].verts[4].x + self->quads[side].verts[5].x) * 0.5f / 4096.0f;
    f32 by      = (f32) (self->quads[side].verts[4].y + self->quads[side].verts[5].y) * 0.5f / 4096.0f;
    f32 px      = (f32) self->entries[index].pos.x / 4096.0f;
    f32 py      = (f32) self->entries[index].pos.y / 4096.0f;
    f32 dx      = bx - ax;
    f32 dy      = by - ay;
    f32 scale   = 0.05f / _fsqrt(dx * dx + dy * dy);
    f32 x1      = px + dy * scale;
    f32 y1      = py - dx * scale;
    f32 x2      = px - dy * scale;
    f32 y2      = py + dx * scale;
    f32 length  = 0.025f / _fsqrt(dx * dx + dy * dy);
    f32 right1X = x1 + dx * length * 0.5f;
    f32 right1Y = y1 + dy * length * 0.5f;
    f32 right2X = x2 + dx * length * 0.5f;
    f32 right2Y = y2 + dy * length * 0.5f;
    f32 left1X  = x1 - dx * length * 0.5f;
    f32 left1Y  = y1 - dy * length * 0.5f;
    f32 left2X  = x2 - dx * length * 0.5f;
    f32 left2Y  = y2 - dy * length * 0.5f;

    out->verts[0].x = (s32) (left2X > 0.0f ? left2X * 4096.0f + 0.5f : left2X * 4096.0f - 0.5f);
    out->verts[0].y = (s32) (left2Y > 0.0f ? left2Y * 4096.0f + 0.5f : left2Y * 4096.0f - 0.5f);
    out->verts[0].z = 0x1000;
    out->verts[1].x = (s32) (left1X > 0.0f ? left1X * 4096.0f + 0.5f : left1X * 4096.0f - 0.5f);
    out->verts[1].y = (s32) (left1Y > 0.0f ? left1Y * 4096.0f + 0.5f : left1Y * 4096.0f - 0.5f);
    out->verts[1].z = 0x1000;
    out->verts[2].x = (s32) (right1X > 0.0f ? right1X * 4096.0f + 0.5f : right1X * 4096.0f - 0.5f);
    out->verts[2].y = (s32) (right1Y > 0.0f ? right1Y * 4096.0f + 0.5f : right1Y * 4096.0f - 0.5f);
    out->verts[2].z = 0x1000;
    out->verts[3].x = (s32) (right2X > 0.0f ? right2X * 4096.0f + 0.5f : right2X * 4096.0f - 0.5f);
    out->verts[3].y = (s32) (right2Y > 0.0f ? right2Y * 4096.0f + 0.5f : right2Y * 4096.0f - 0.5f);
    out->verts[3].z = 0x1000;
}
