#include "m2c.h"

struct Matrix;

extern "C" {
void func_0209a98c(Matrix *);
void func_0209a9a4(Matrix *);
}

struct Matrix {
    s32 m[4][4];
    Matrix() {
        func_0209a98c(this);
    }
    ~Matrix() {
        func_0209a9a4(this);
    }
};

static inline void PolygonAttr(s32 light, s32 mode, s32 cull, s32 id, s32 alpha, s32 misc) {
    *(volatile u32 *) 0x040004A4 = light | (mode << 2) | (cull << 6) | misc | (id << 24) | (alpha << 16);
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
    *(volatile u32 *) 0x04000488 = (u32) (u16) (s16) (s >> 4) | ((u32) (u16) (s16) (t >> 4) << 16);
}

static inline void Vtx(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = (u32) (u16) x | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

extern "C" {
void func_020854e4(void *, s16, s16, s32, s32, s32);
void func_0209a9a8(Matrix *);
void func_020c0cc4(Matrix *);
extern u8 data_02101a58[];
extern f32 data_ov028_02206480[];

void func_ov028_022059f4(void) {
    Matrix mtx;
    f32 lo = -1.0f;
    f32 hi = 1.0f;

    PolygonAttr(0, 0, 3, 1, 0x1F, 0);
    func_020854e4(data_02101a58, 6, 10, 0, 0, -1);
    func_0209a9a8(&mtx);
    func_020c0cc4(&mtx);
    Begin(1);
    Color(0x7FFF);
    Tex(0x10000, 0);
    Vtx((s16) (lo > 0.0f ? (s16) (s32) (0.5f + 4096.0f * lo) : (s16) (s32) (4096.0f * lo - 0.5f)),
        (s16) (lo > 0.0f ? (s16) (s32) (0.5f + 4096.0f * lo) : (s16) (s32) (4096.0f * lo - 0.5f)),
        (s16) ((1.0f + data_ov028_02206480[1]) > 0.0f ? (s16) (s32) (0.5f + 4096.0f * (1.0f + data_ov028_02206480[1]))
                                                      : (s16) (s32) (4096.0f * (1.0f + data_ov028_02206480[1]) - 0.5f)));
    Tex(0, 0);
    Vtx((s16) (hi > 0.0f ? (s16) (s32) (0.5f + 4096.0f * hi) : (s16) (s32) (4096.0f * hi - 0.5f)),
        (s16) (lo > 0.0f ? (s16) (s32) (0.5f + 4096.0f * lo) : (s16) (s32) (4096.0f * lo - 0.5f)),
        (s16) ((1.0f + data_ov028_02206480[1]) > 0.0f ? (s16) (s32) (0.5f + 4096.0f * (1.0f + data_ov028_02206480[1]))
                                                      : (s16) (s32) (4096.0f * (1.0f + data_ov028_02206480[1]) - 0.5f)));
    Tex(0, 0xC000);
    Vtx((s16) (hi > 0.0f ? (s16) (s32) (0.5f + 4096.0f * hi) : (s16) (s32) (4096.0f * hi - 0.5f)),
        (s16) (hi > 0.0f ? (s16) (s32) (0.5f + 4096.0f * hi) : (s16) (s32) (4096.0f * hi - 0.5f)),
        (s16) ((1.0f + data_ov028_02206480[1]) > 0.0f ? (s16) (s32) (0.5f + 4096.0f * (1.0f + data_ov028_02206480[1]))
                                                      : (s16) (s32) (4096.0f * (1.0f + data_ov028_02206480[1]) - 0.5f)));
    Tex(0x10000, 0xC000);
    Vtx((s16) (lo > 0.0f ? (s16) (s32) (0.5f + 4096.0f * lo) : (s16) (s32) (4096.0f * lo - 0.5f)),
        (s16) (hi > 0.0f ? (s16) (s32) (0.5f + 4096.0f * hi) : (s16) (s32) (4096.0f * hi - 0.5f)),
        (s16) ((1.0f + data_ov028_02206480[1]) > 0.0f ? (s16) (s32) (0.5f + 4096.0f * (1.0f + data_ov028_02206480[1]))
                                                      : (s16) (s32) (4096.0f * (1.0f + data_ov028_02206480[1]) - 0.5f)));
    End();
    PopMtx(1);
}
}
