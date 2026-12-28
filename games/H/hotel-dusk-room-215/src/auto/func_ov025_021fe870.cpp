#include "m2c.h"

extern "C" {
void func_02098e48(void *);
void func_02098e60(void *);
void func_02098e64(void *);
void func_020990c8(void *, f32, f32, f32);
}

struct Matrix {
    s32 m[4][4];

    Matrix() {
        func_02098e48(this);
    }
    ~Matrix() {
        func_02098e60(this);
    }
    void Identity() {
        func_02098e64(this);
    }
};

struct Vec3f {
    f32 x;
    f32 y;
    f32 z;
};

struct Obj {
    u8 unk_000[0x4F4];
    Vec3f points[400];
};

extern "C" {
extern u8 data_020fe578[];
s32 func_02083cd0(void *, s32, s32, s32, s32, s32);
void func_020bec20(Matrix *);
void func_ov025_021fe604(Obj *, Matrix *);

static inline void PolygonAttr(s32 light, s32 mode, s32 cull, s32 id, s32 alpha, s32 misc) {
    *(volatile u32 *) 0x040004A4 = light | (mode << 4) | (cull << 6) | misc | (id << 24) | (alpha << 16);
}

static inline void PushMtx(void) {
    *(volatile u32 *) 0x04000444 = 0;
}

static inline void PopMtx(s32 count) {
    *(volatile u32 *) 0x04000448 = count;
}

static inline void Begin(u32 primitive) {
    *(volatile u32 *) 0x04000500 = primitive;
}

static inline void End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}

static inline void Color(u32 color) {
    *(volatile u32 *) 0x04000480 = color;
}

static inline void VtxXY(s16 x, s16 y) {
    *(volatile u32 *) 0x0400048C = ((u32) (u16) x) | ((u32) (u16) y << 16);
}

static inline void VtxZ(s16 z) {
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

static inline s16 ToFx16(f32 v) {
    return v > 0.0f ? (s16) (s32) (0.5f + 4096.0f * v) : (s16) (s32) (4096.0f * v - 0.5f);
}

s32 func_ov025_021fe870(Obj *self, s16 from, s16 to) {
    Matrix world;
    s16 i;
    f32 width;
    f32 x0;
    f32 y0;
    f32 z0;
    f32 x1;
    f32 y1;
    f32 z1;

    PolygonAttr(0, 0, 3, 0x3C, 0x1F, 0);
    func_02083cd0(data_020fe578, 1, 0, 0, 0, -1);
    world.Identity();
    func_020990c8(&world, 10.0f, 10.0f, 10.0f);
    func_ov025_021fe604(self, &world);
    PushMtx();
    func_020bec20(&world);
    Begin(1);
    for (i = from; i < to; i++) {
        if (i == from || i % 2 != 0) {
            width = 0.05f;
            x0    = self->points[i].x;
            y0    = self->points[i].y;
            z0    = self->points[i].z;
            x1    = self->points[i + 2].x;
            y1    = self->points[i + 2].y;
            z1    = self->points[i + 2].z;
            Color(0x42);
            VtxXY(ToFx16(x0), ToFx16((0.0f - (y0 - width))));
            VtxZ(ToFx16(z0));
            Color(0x18C);
            VtxXY(ToFx16(x0), ToFx16((0.0f - (width + y0))));
            VtxZ(ToFx16(z0));
            Color(0x18C);
            VtxXY(ToFx16(x1), ToFx16((0.0f - (width + y1))));
            VtxZ(ToFx16(z1));
            Color(0x42);
            VtxXY(ToFx16(x1), ToFx16((0.0f - (y1 - width))));
            VtxZ(ToFx16(z1));
        }
    }
    End();
    PopMtx(1);
    return 0;
}
}
