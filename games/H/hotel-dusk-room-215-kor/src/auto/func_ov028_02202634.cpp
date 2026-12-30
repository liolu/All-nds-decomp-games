#include "m2c.h"

struct Matrix;

extern "C" {
void func_0209a8f0(Matrix *);
void func_0209a908(Matrix *);
}

struct Matrix {
    s32 m[4][4];
    Matrix() {
        func_0209a8f0(this);
    }
    ~Matrix() {
        func_0209a908(this);
    }
};

static inline void PolygonAttr(s32 light, s32 mode, s32 cull, s32 id, s32 alpha, s32 misc) {
    *(volatile u32 *) 0x040004A4 = light | (mode << 4) | (cull << 6) | misc | (id << 24) | (alpha << 16);
}

static inline void PushMtx(void) {
    *(volatile u32 *) 0x04000444 = 0;
}

static inline void PopMtx(s32 count) {
    *(volatile u32 *) 0x04000448 = count;
}

static inline void Begin(s32 kind) {
    *(volatile u32 *) 0x04000500 = kind;
}

static inline void End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}

static inline void Color(u16 rgb) {
    *(volatile u32 *) 0x04000480 = rgb;
}

static inline void Tex(s32 s, s32 t) {
    *(volatile u32 *) 0x04000488 = (u32) (u16) (s16) (s >> 8) | ((u32) (u16) (s16) (t >> 8) << 16);
}

static inline void Vtx(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = (u32) (u16) x | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

extern "C" {
void func_020849f0(void *, s16, s16, s32, s32, s32);
s32 func_0209a90c(Matrix *);
void func_0209a930(Matrix *, Matrix *);
void func_0209a970(Matrix *, f32, f32, f32);
void func_0209ab04(Matrix *, f32);
void func_0209ab70(Matrix *, f32, f32, f32);
void func_020bfd98(Matrix *);
extern u8 data_020fe9bc[];

struct Obj {
    u8 pad_000[0x590];
    f32 angle;
};

void func_ov028_02202634(Obj *self) {
    Matrix mtx;
    Matrix rot;
    Matrix trans;
    Matrix scale;
    f32 lo = -0.125f;
    f32 hi = 0.125f;

    PolygonAttr(0, 0, 3, 0, 0x1F, 0);
    func_020849f0(data_020fe9bc, 6, 2, 0, 0, -1);
    func_0209a90c(&mtx);
    func_0209a90c(&rot);
    func_0209ab04(&rot, (0.0f - 3.1415923f * self->angle) / 180.0f);
    func_0209a90c(&scale);
    func_0209ab70(&scale, 1.0f, 1.3350785f, 1.0f);
    func_0209a90c(&trans);
    func_0209a970(&trans, 0.52f, -0.42f, 0.0f);
    PushMtx();
    func_0209a930(&mtx, &rot);
    func_0209a930(&mtx, &scale);
    func_0209a930(&mtx, &trans);
    func_020bfd98(&mtx);
    Begin(1);
    Color(0x7FFF);
    Tex(0, 0);
    Vtx((s16) (lo > 0.0f ? (s16) (s32) (0.5f + 4096.0f * lo) : (s16) (s32) (4096.0f * lo - 0.5f)),
        (s16) (lo > 0.0f ? (s16) (s32) (0.5f + 4096.0f * lo) : (s16) (s32) (4096.0f * lo - 0.5f)), 0x2000);
    Tex(0, 0x1F000);
    Vtx((s16) (hi > 0.0f ? (s16) (s32) (0.5f + 4096.0f * hi) : (s16) (s32) (4096.0f * hi - 0.5f)),
        (s16) (lo > 0.0f ? (s16) (s32) (0.5f + 4096.0f * lo) : (s16) (s32) (4096.0f * lo - 0.5f)), 0x2000);
    Tex(0x1F000, 0x1F000);
    Vtx((s16) (hi > 0.0f ? (s16) (s32) (0.5f + 4096.0f * hi) : (s16) (s32) (4096.0f * hi - 0.5f)),
        (s16) (hi > 0.0f ? (s16) (s32) (0.5f + 4096.0f * hi) : (s16) (s32) (4096.0f * hi - 0.5f)), 0x2000);
    Tex(0x1F000, 0);
    Vtx((s16) (lo > 0.0f ? (s16) (s32) (0.5f + 4096.0f * lo) : (s16) (s32) (4096.0f * lo - 0.5f)),
        (s16) (hi > 0.0f ? (s16) (s32) (0.5f + 4096.0f * hi) : (s16) (s32) (4096.0f * hi - 0.5f)), 0x2000);
    End();
    PopMtx(1);
    func_0209a90c(&mtx);
    func_0209a90c(&rot);
    func_0209ab04(&rot, (0.0f - 3.1415923f * self->angle) / 180.0f);
    func_0209a90c(&scale);
    func_0209ab70(&scale, 1.0f, 1.3350785f, 1.0f);
    func_0209a90c(&trans);
    func_0209a970(&trans, 0.52f, 0.21f, 0.0f);
    PushMtx();
    func_0209a930(&mtx, &rot);
    func_0209a930(&mtx, &scale);
    func_0209a930(&mtx, &trans);
    func_020bfd98(&mtx);
    Begin(1);
    Color(0x7FFF);
    Tex(0, 0);
    Vtx((s16) (lo > 0.0f ? (s16) (s32) (0.5f + 4096.0f * lo) : (s16) (s32) (4096.0f * lo - 0.5f)),
        (s16) (lo > 0.0f ? (s16) (s32) (0.5f + 4096.0f * lo) : (s16) (s32) (4096.0f * lo - 0.5f)), 0x2000);
    Tex(0, 0x1F000);
    Vtx((s16) (hi > 0.0f ? (s16) (s32) (0.5f + 4096.0f * hi) : (s16) (s32) (4096.0f * hi - 0.5f)),
        (s16) (lo > 0.0f ? (s16) (s32) (0.5f + 4096.0f * lo) : (s16) (s32) (4096.0f * lo - 0.5f)), 0x2000);
    Tex(0x1F000, 0x1F000);
    Vtx((s16) (hi > 0.0f ? (s16) (s32) (0.5f + 4096.0f * hi) : (s16) (s32) (4096.0f * hi - 0.5f)),
        (s16) (hi > 0.0f ? (s16) (s32) (0.5f + 4096.0f * hi) : (s16) (s32) (4096.0f * hi - 0.5f)), 0x2000);
    Tex(0x1F000, 0);
    Vtx((s16) (lo > 0.0f ? (s16) (s32) (0.5f + 4096.0f * lo) : (s16) (s32) (4096.0f * lo - 0.5f)),
        (s16) (hi > 0.0f ? (s16) (s32) (0.5f + 4096.0f * hi) : (s16) (s32) (4096.0f * hi - 0.5f)), 0x2000);
    End();
    PopMtx(1);
}
}
