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

s32 func_ov002_022010c0(Obj *, f32, f32);

static inline u16 Random(Obj *self, u16 max) {
    self->seed = self->mul * self->seed + self->add;
    return ((self->seed >> 16) * max) >> 16;
}

void func_ov002_02200f04(Obj *self, s32 i) {
    f32 x;
    f32 y;

    do {
        x = ((f32) Random(self, 0x1E) - 20.0f) * 0.09f;
        y = -2.5f - (f32) Random(self, 7) * 0.1f;
    } while ((x > 0.1f && y < -2.2f) || !func_ov002_022010c0(self, x, y));
    self->entries[i].unk_18 = (f32) Random(self, 4) * 0.5f;
    self->entries[i].x      = (s32) (x > 0.0f ? x * 4096.0f + 0.5f : x * 4096.0f - 0.5f);
    self->entries[i].y      = (s32) (y > 0.0f ? y * 4096.0f + 0.5f : y * 4096.0f - 0.5f);
}
