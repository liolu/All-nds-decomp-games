#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    f32 unk_18;
    u8 unk_1C;
} Entry;

typedef struct {
    u8 pad_000[0x2C0];
    Vec3 unk_2C0;
    Vec3 unk_2CC;
    Vec3 unk_2D8;
    Vec3 unk_2E4;
    Vec3 unk_2F0;
    u8 pad_2FC[0xC];
    Vec3 unk_308[6];
    u8 pad_350[0x120];
    Entry entries[0x14];
    Entry unk_6F0[0x14];
    u8 pad_970[0xC9C - 0x970];
    u32 seed;
    u32 mul;
    u32 add;
} Obj;

s32 func_ov002_022011b0(Obj *self, s32 i) {
    f32 x = 0.3f + (f32) self->unk_6F0[i].x / 4096.0f;
    f32 y = 0.3f + (f32) self->unk_6F0[i].y / 4096.0f;

    if (self->entries[i].x == (s32) (x - 0.5f > 0.0f ? (x - 0.5f) * 4096.0f + 0.5f : (x - 0.5f) * 4096.0f - 0.5f) &&
        self->entries[i].y == (s32) (y - 0.5f > 0.0f ? (y - 0.5f) * 4096.0f + 0.5f : (y - 0.5f) * 4096.0f - 0.5f) &&
        self->entries[i].unk_18 == 1.5f) {
        return 1;
    }
    return 0;
}
