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
    Quad unk_3E0;
    Quad unk_428;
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

extern const Quad data_ov002_022019d0;
extern const f32 data_ov002_02201ba0[];
void func_020ce13c(void *, const void *, u32);

void func_ov002_021ff16c(Obj *self) {
    {
        Quad quad = data_ov002_022019d0;

        quad.verts[1].x = (s32) ((0.6f + data_ov002_02201ba0[1]) > 0.0f ? (0.6f + data_ov002_02201ba0[1]) * 4096.0f + 0.5f
                                                                        : (0.6f + data_ov002_02201ba0[1]) * 4096.0f - 0.5f);
        quad.verts[2].y = (s32) ((0.6f + data_ov002_02201ba0[6]) > 0.0f ? (0.6f + data_ov002_02201ba0[6]) * 4096.0f + 0.5f
                                                                        : (0.6f + data_ov002_02201ba0[6]) * 4096.0f - 0.5f);
        quad.verts[3].x = (s32) ((0.6f + data_ov002_02201ba0[1]) > 0.0f ? (0.6f + data_ov002_02201ba0[1]) * 4096.0f + 0.5f
                                                                        : (0.6f + data_ov002_02201ba0[1]) * 4096.0f - 0.5f);
        quad.verts[4].y = (s32) ((0.6f + data_ov002_02201ba0[6]) > 0.0f ? (0.6f + data_ov002_02201ba0[6]) * 4096.0f + 0.5f
                                                                        : (0.6f + data_ov002_02201ba0[6]) * 4096.0f - 0.5f);
        quad.verts[5].x = (s32) ((0.6f + data_ov002_02201ba0[1]) > 0.0f ? (0.6f + data_ov002_02201ba0[1]) * 4096.0f + 0.5f
                                                                        : (0.6f + data_ov002_02201ba0[1]) * 4096.0f - 0.5f);
        quad.verts[5].y = (s32) ((0.6f + data_ov002_02201ba0[6]) > 0.0f ? (0.6f + data_ov002_02201ba0[6]) * 4096.0f + 0.5f
                                                                        : (0.6f + data_ov002_02201ba0[6]) * 4096.0f - 0.5f);
        func_020ce13c(&self->unk_3E0, &quad, sizeof(quad));
    }
    {
        Quad quad = {0};

        quad.verts[0].x = (s32) ((0.0f - data_ov002_02201ba0[4]) > 0.0f ? (0.0f - data_ov002_02201ba0[4]) * 4096.0f + 0.5f
                                                                        : (0.0f - data_ov002_02201ba0[4]) * 4096.0f - 0.5f);
        quad.verts[0].y = (s32) (data_ov002_02201ba0[0] > 0.0f ? data_ov002_02201ba0[0] * 4096.0f + 0.5f
                                                               : data_ov002_02201ba0[0] * 4096.0f - 0.5f);
        quad.verts[1].x = (s32) (data_ov002_02201ba0[4] > 0.0f ? data_ov002_02201ba0[4] * 4096.0f + 0.5f
                                                               : data_ov002_02201ba0[4] * 4096.0f - 0.5f);
        quad.verts[1].y = (s32) (data_ov002_02201ba0[0] > 0.0f ? data_ov002_02201ba0[0] * 4096.0f + 0.5f
                                                               : data_ov002_02201ba0[0] * 4096.0f - 0.5f);
        quad.verts[2].x = (s32) ((0.0f - data_ov002_02201ba0[4]) > 0.0f ? (0.0f - data_ov002_02201ba0[4]) * 4096.0f + 0.5f
                                                                        : (0.0f - data_ov002_02201ba0[4]) * 4096.0f - 0.5f);
        quad.verts[2].y = (s32) ((0.0f - data_ov002_02201ba0[0]) > 0.0f ? (0.0f - data_ov002_02201ba0[0]) * 4096.0f + 0.5f
                                                                        : (0.0f - data_ov002_02201ba0[0]) * 4096.0f - 0.5f);
        quad.verts[3].x = (s32) (data_ov002_02201ba0[4] > 0.0f ? data_ov002_02201ba0[4] * 4096.0f + 0.5f
                                                               : data_ov002_02201ba0[4] * 4096.0f - 0.5f);
        quad.verts[3].y = (s32) (data_ov002_02201ba0[0] > 0.0f ? data_ov002_02201ba0[0] * 4096.0f + 0.5f
                                                               : data_ov002_02201ba0[0] * 4096.0f - 0.5f);
        quad.verts[4].x = (s32) ((0.0f - data_ov002_02201ba0[4]) > 0.0f ? (0.0f - data_ov002_02201ba0[4]) * 4096.0f + 0.5f
                                                                        : (0.0f - data_ov002_02201ba0[4]) * 4096.0f - 0.5f);
        quad.verts[4].y = (s32) ((0.0f - data_ov002_02201ba0[0]) > 0.0f ? (0.0f - data_ov002_02201ba0[0]) * 4096.0f + 0.5f
                                                                        : (0.0f - data_ov002_02201ba0[0]) * 4096.0f - 0.5f);
        quad.verts[5].x = (s32) (data_ov002_02201ba0[4] > 0.0f ? data_ov002_02201ba0[4] * 4096.0f + 0.5f
                                                               : data_ov002_02201ba0[4] * 4096.0f - 0.5f);
        quad.verts[5].y = (s32) ((0.0f - data_ov002_02201ba0[0]) > 0.0f ? (0.0f - data_ov002_02201ba0[0]) * 4096.0f + 0.5f
                                                                        : (0.0f - data_ov002_02201ba0[0]) * 4096.0f - 0.5f);
        func_020ce13c(&self->unk_428, &quad, sizeof(quad));
    }
}
