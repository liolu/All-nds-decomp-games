#include "m2c.h"

extern "C" {
void func_02098e48(void *);
void func_02098e60(void *);
void func_02098e64(void *);
void func_02098e88(void *, const void *);
void func_02098ec8(void *, f32, f32, f32);
void func_0209905c(void *, f32);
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
    void Multiply(const Matrix &other) {
        func_02098e88(this, &other);
    }
    void Translate(f32 x, f32 y, f32 z) {
        func_02098ec8(this, x, y, z);
    }
    void RotateZ(f32 angle) {
        func_0209905c(this, angle);
    }
    void Scale(f32 x, f32 y, f32 z) {
        func_020990c8(this, x, y, z);
    }
};

struct Obj {
    u8 unk_000[0x66E];
    s16 angle;
};

extern "C" {
s32 func_02083cd0(void *, s32, s32, s32, s32, s32);
void func_020bec20(Matrix *);
extern u8 data_020fe578[];

static inline void PolygonAttr(u32 v) {
    *(volatile u32 *) 0x040004A4 = v;
}
static inline void PushMtx(void) {
    *(volatile u32 *) 0x04000444 = 0;
}
static inline void PopMtx(s32 n) {
    *(volatile u32 *) 0x04000448 = n;
}
static inline void Begin(u32 v) {
    *(volatile u32 *) 0x04000500 = v;
}
static inline void End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}
static inline void TexCoord(u32 v) {
    *(volatile u32 *) 0x04000488 = v;
}
static inline void Color(u32 v) {
    *(volatile u32 *) 0x04000480 = v;
}
static inline void Vtx(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = ((u32) (u16) x) | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

static inline s16 ToFx16(f32 v) {
    return v > 0.0f ? (s16) (s32) (0.5f + 4096.0f * v) : (s16) (s32) (4096.0f * v - 0.5f);
}

void func_ov027_021ffad8(Obj *self) {
    Matrix world;
    Matrix rotate;
    Matrix move;
    Matrix scale;
    f32 top;
    f32 left;
    f32 bottom;
    f32 right;

    PolygonAttr(0x1F00C0);
    top    = -0.1640625f;
    bottom = 0.1640625f;
    left   = -0.15625f;
    right  = 0.171875f;
    func_02083cd0(data_020fe578, 6, 1, 0, 0, -1);
    world.Identity();
    rotate.Identity();
    rotate.RotateZ(3.1415922f * (-12.0f - 45.0f * (f32) self->angle) / 180.0f);
    scale.Identity();
    scale.Scale(1.0f, 1.3350785f, 1.0f);
    move.Identity();
    move.Translate(0.8f, -0.7f, 0.0f);
    PushMtx();
    world.Multiply(rotate);
    world.Multiply(scale);
    world.Multiply(move);
    func_020bec20(&world);
    Begin(1);
    Color(0x7FFF);
    TexCoord(0x00C000C0);
    Vtx(ToFx16(left), ToFx16(top), 0x1000);
    TexCoord(0x035000C0);
    Vtx(ToFx16(right), ToFx16(top), 0x1000);
    TexCoord(0x03500350);
    Vtx(ToFx16(right), ToFx16(bottom), 0x1000);
    TexCoord(0x00C00350);
    Vtx(ToFx16(left), ToFx16(bottom), 0x1000);
    End();
    PopMtx(1);
}
}
