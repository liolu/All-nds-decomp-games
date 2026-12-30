#include "m2c.h"

typedef struct {
    s32 m[4][4];
} Mtx44;

typedef struct {
    u8 pad_000[0x44C];
    s16 timer;
} Obj;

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

void func_020be934(Mtx44 *);
void func_020c0cc4(Mtx44 *);
void func_020854e4(void *, s16, s16, s32, s32, s32);
extern u8 data_02101a58[];

void func_ov032_02200e38(Obj *self, s16 arg1, s16 arg2) {
    Mtx44 mtx;
    f32 top = -0.75f;
    f32 u;
    f32 bottom = 0.7421875f;
    f32 y0;
    f32 y1;
    f32 right = 0.9921875f;
    f32 left  = -1.0f;
    f32 y2;
    f32 y3;
    f32 v;

    y0 = 255.0f * top / 191.0f;
    y1 = 255.0f * top / 191.0f;
    y2 = 255.0f * bottom / 191.0f;
    y3 = 255.0f * bottom / 191.0f;
    func_020854e4(data_02101a58, arg1, arg2, 0, 0, -1);
    func_020be934(&mtx);
    PushMtx();
    func_020c0cc4(&mtx);
    u = 255.0f;
    v = 191.0f;
    PolygonAttr(0, 0, 3, 10, 0x1F, 0);
    Begin(1);
    Color(0x7FFF);
    Tex((s32) (u > 0.0f ? 0.5f + 4096.0f * u : 4096.0f * u - 0.5f), 0);
    Vtx((s16) (left > 0.0f ? (s16) (s32) (0.5f + 4096.0f * left) : (s16) (s32) (4096.0f * left - 0.5f)),
        (s16) (y0 > 0.0f ? (s16) (s32) (0.5f + 4096.0f * y0) : (s16) (s32) (4096.0f * y0 - 0.5f)), 0x1000);
    Tex(0, 0);
    Vtx((s16) (right > 0.0f ? (s16) (s32) (0.5f + 4096.0f * right) : (s16) (s32) (4096.0f * right - 0.5f)),
        (s16) (y1 > 0.0f ? (s16) (s32) (0.5f + 4096.0f * y1) : (s16) (s32) (4096.0f * y1 - 0.5f)), 0x1000);
    Tex(0, (s32) (v > 0.0f ? 0.5f + 4096.0f * v : 4096.0f * v - 0.5f));
    Vtx((s16) (right > 0.0f ? (s16) (s32) (0.5f + 4096.0f * right) : (s16) (s32) (4096.0f * right - 0.5f)),
        (s16) (y2 > 0.0f ? (s16) (s32) (0.5f + 4096.0f * y2) : (s16) (s32) (4096.0f * y2 - 0.5f)), 0x1000);
    Tex((s32) (u > 0.0f ? 0.5f + 4096.0f * u : 4096.0f * u - 0.5f),
        (s32) (v > 0.0f ? 0.5f + 4096.0f * v : 4096.0f * v - 0.5f));
    Vtx((s16) (left > 0.0f ? (s16) (s32) (0.5f + 4096.0f * left) : (s16) (s32) (4096.0f * left - 0.5f)),
        (s16) (y3 > 0.0f ? (s16) (s32) (0.5f + 4096.0f * y3) : (s16) (s32) (4096.0f * y3 - 0.5f)), 0x1000);
    End();
    PopMtx(1);
}
