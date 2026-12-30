#include "m2c.h"

typedef struct {
    u8 unk_000[0x66C];
    u16 frame;
    u8 unk_66E[4];
    s16 timer;
    s16 y0;
    s16 y1;
    s16 x0;
    s16 x1;
} Obj;

void func_020854e4();
void func_020be934();
void func_020c0cc4();
void func_ov027_02202828(Obj *);
extern u8 data_02101a58[];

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
static inline void Vtx(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = ((u32) (u16) x) | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

static inline s16 ToFx16(f32 v) {
    return v > 0.0f ? (s16) (s32) (0.5f + 4096.0f * v) : (s16) (s32) (4096.0f * v - 0.5f);
}

void func_ov027_022019d4(Obj *self) {
    s32 m[16];
    f32 top;
    f32 left;
    f32 bottom;
    f32 right;

    PolygonAttr(0x1F00C0);
    top    = 0.5f * (f32) (self->y0 - 0x60) / 64.0f;
    bottom = 0.5f * (f32) (self->y1 - 0x60) / 64.0f;
    left   = 0.5f * (f32) (self->x0 - 0x80) / 64.0f;
    right  = 0.5f * (f32) (self->x1 - 0x80) / 64.0f;
    self->timer++;
    if (self->timer > 0xF8) {
        self->timer = 0xF8;
    }
    func_ov027_02202828(self);
    if (self->frame % 4 == 3) {
        top    = 0.5f * (f32) (self->y1 - 0x60) / 64.0f;
        bottom = 0.5f * (f32) (self->y0 - 0x60) / 64.0f;
        left   = 0.5f * (f32) (self->x0 - 0x80) / 64.0f;
        right  = 0.5f * (f32) (self->x1 - 0x80) / 64.0f;
    }
    top    = 255.0f * top / 191.0f;
    bottom = 255.0f * bottom / 191.0f;
    func_020854e4(data_02101a58, 6, 7, 0, 0, -1);
    func_020be934(m);
    PushMtx();
    func_020c0cc4(m);
    Begin(1);
    TexCoord(0);
    Vtx(ToFx16(left), ToFx16(top), 0x1000);
    TexCoord(0x0AA00000);
    Vtx(ToFx16(right), ToFx16(top), 0x1000);
    TexCoord(0x0AA00C00);
    Vtx(ToFx16(right), ToFx16(bottom), 0x1000);
    TexCoord(0xC00);
    Vtx(ToFx16(left), ToFx16(bottom), 0x1000);
    End();
    PopMtx(1);
}
