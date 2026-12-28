#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    s32 m[16];
} Mtx44;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    f32 scale;
    u8 unk_1C;
} Entry;

typedef struct {
    Vec3 verts[6];
} Quad;

typedef struct {
    f32 unk_00[3];
    f32 unk_0C[3];
} Size;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x2A0];
    s16 mode;
    s16 step;
    u8 pad_2B0[0xC];
    f32 targetScale;
    Vec3 eye;
    u8 pad_2CC[0x30];
    u8 held;
    s16 selected;
    u8 pad_300[8];
    Quad unk_308;
    Quad unk_350;
    Quad unk_398;
    u8 pad_3E0[0x90];
    Entry entries[0x14];
    Entry unk_6F0[0x14];
    Entry unk_970;
    Entry unk_990;
    Entry unk_9B0[4];
    u8 pad_A30[0x278];
    u8 unk_CA8;
    u8 pad_CA9[0xF];
    u64 tick;
} Obj;

extern const Quad data_ov002_02201878;
extern const Quad data_ov002_022018c0;
extern const Quad data_ov002_02201908;
extern const Size data_ov002_02201b20;
void func_020cde50(void *, const void *, u32);
void func_ov002_021ff0ec(Obj *);
f32 func_ov002_02200dc4(Obj *, s32);
void func_ov002_022013d8(Obj *);

s32 func_ov002_021fe9c4(Obj *self) {
    int i;

    {
        Quad quad = data_ov002_02201878;

        func_020cde50(&self->unk_308, &quad, sizeof(quad));
    }
    {
        Quad quad = data_ov002_022018c0;

        func_020cde50(&self->unk_398, &quad, sizeof(quad));
    }
    func_ov002_021ff0ec(self);
    {
        Quad quad = data_ov002_02201908;

        func_020cde50(&self->unk_350, &quad, sizeof(quad));
    }
    for (i = 0; i < 0x14; i++) {
        self->unk_6F0[i].x = (s32) ((0.6f * (f32) (1 - i % 4)) > 0.0f ? (0.6f * (f32) (1 - i % 4)) * 4096.0f + 0.5f
                                                                      : (0.6f * (f32) (1 - i % 4)) * 4096.0f - 0.5f);
        self->unk_6F0[i].y = (s32) ((0.6f * ((f32) (i / 4) - 2.5f)) > 0.0f ? (0.6f * ((f32) (i / 4) - 2.5f)) * 4096.0f + 0.5f
                                                                           : (0.6f * ((f32) (i / 4) - 2.5f)) * 4096.0f - 0.5f);
        self->unk_6F0[i].z = (s32) (func_ov002_02200dc4(self, 0x28) > 0.0f ? func_ov002_02200dc4(self, 0x28) * 4096.0f + 0.5f
                                                                           : func_ov002_02200dc4(self, 0x28) * 4096.0f - 0.5f);
        self->unk_6F0[i].unk_0C = 0;
        self->unk_6F0[i].unk_10 = 0;
        self->unk_6F0[i].unk_14 = 0;
        self->unk_6F0[i].scale  = 0.0f;
    }
    self->unk_970.x =
        (s32) ((0.6f * data_ov002_02201b20.unk_00[2]) > 0.0f ? (0.6f * data_ov002_02201b20.unk_00[2]) * 4096.0f + 0.5f
                                                             : (0.6f * data_ov002_02201b20.unk_00[2]) * 4096.0f - 0.5f);
    self->unk_970.y =
        (s32) ((0.6f * data_ov002_02201b20.unk_0C[2]) > 0.0f ? (0.6f * data_ov002_02201b20.unk_0C[2]) * 4096.0f + 0.5f
                                                             : (0.6f * data_ov002_02201b20.unk_0C[2]) * 4096.0f - 0.5f);
    self->unk_970.z      = (s32) (func_ov002_02200dc4(self, 0x29) > 0.0f ? func_ov002_02200dc4(self, 0x29) * 4096.0f + 0.5f
                                                                         : func_ov002_02200dc4(self, 0x29) * 4096.0f - 0.5f);
    self->unk_970.unk_0C = 0;
    self->unk_970.unk_10 = 0;
    self->unk_970.unk_14 = 0;
    self->unk_970.scale  = 1.5f;
    self->unk_990.x      = -0x103A;
    self->unk_990.y      = -0x82C;
    self->unk_990.z      = (s32) (func_ov002_02200dc4(self, 0x2A) > 0.0f ? func_ov002_02200dc4(self, 0x2A) * 4096.0f + 0.5f
                                                                         : func_ov002_02200dc4(self, 0x2A) * 4096.0f - 0.5f);
    self->unk_990.unk_0C = 0;
    self->unk_990.unk_10 = 0;
    self->unk_990.unk_14 = 0;
    self->unk_990.scale  = 1.5f;
    func_ov002_022013d8(self);
    for (i = 0; i < 0x14; i++) {
        self->entries[i].z      = (s32) (func_ov002_02200dc4(self, i) > 0.0f ? func_ov002_02200dc4(self, i) * 4096.0f + 0.5f
                                                                             : func_ov002_02200dc4(self, i) * 4096.0f - 0.5f);
        self->entries[i].unk_0C = 0;
        self->entries[i].unk_10 = 0;
        self->entries[i].unk_14 = 0;
        self->entries[i].scale  = 1.5f;
        self->entries[i].unk_1C = 0;
    }
    self->unk_9B0[0].x = -0x1CCD;
    self->unk_9B0[0].y = 0x1800;
    self->unk_9B0[0].z = (s32) (func_ov002_02200dc4(self, 0) > 0.0f ? func_ov002_02200dc4(self, 0) * 4096.0f + 0.5f
                                                                    : func_ov002_02200dc4(self, 0) * 4096.0f - 0.5f);
    self->unk_9B0[1].x = 0x1333;
    self->unk_9B0[1].y = 0x1800;
    self->unk_9B0[1].z = (s32) (func_ov002_02200dc4(self, 0) > 0.0f ? func_ov002_02200dc4(self, 0) * 4096.0f + 0.5f
                                                                    : func_ov002_02200dc4(self, 0) * 4096.0f - 0.5f);
    self->unk_9B0[2].x = -0x99A;
    self->unk_9B0[2].y = -0x2B33;
    self->unk_9B0[2].z = (s32) (func_ov002_02200dc4(self, 0) > 0.0f ? func_ov002_02200dc4(self, 0) * 4096.0f + 0.5f
                                                                    : func_ov002_02200dc4(self, 0) * 4096.0f - 0.5f);
    self->unk_9B0[3].x = 0;
    self->unk_9B0[3].y = -0x2B33;
    self->unk_9B0[3].z = (s32) (func_ov002_02200dc4(self, 0) > 0.0f ? func_ov002_02200dc4(self, 0) * 4096.0f + 0.5f
                                                                    : func_ov002_02200dc4(self, 0) * 4096.0f - 0.5f);
    for (i = 0; i < 4; i++) {
        self->unk_9B0[i].unk_0C = 0;
        self->unk_9B0[i].unk_10 = 0;
        self->unk_9B0[i].unk_14 = 0;
        self->unk_9B0[i].scale  = 1.0f;
    }
    return 1;
}
