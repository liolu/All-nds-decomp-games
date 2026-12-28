#include "m2c.h"

typedef struct {
    s32 m[4][4];
} Mtx44;

typedef struct {
    s16 x;
    s16 y;
} Point;

typedef struct {
    u8 pad_000[0x440];
    s16 x;
    s16 y;
    f32 angle;
} Obj;

f64 func_020d58e4(f64);
f64 func_020d5f3c(f64);
s32 func_02083cd0(void *, s16, s16, s32, s32, s32);
void func_020bc890(Mtx44 *);
void func_020bc924(Mtx44 *, s32, s32);
void func_020bc948(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bcd98(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020bec20(Mtx44 *);
extern u8 data_020fe578[];
extern Point data_ov016_021ff660;

static inline void TexCoord(s16 s, s16 t) {
    *(volatile u32 *) 0x04000488 = (u32) (u16) s | ((u32) (u16) t << 16);
}

static inline void Vertex(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = (u32) (u16) x | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

void func_ov016_021fd8ec(Obj *self) {
    Mtx44 mtx;
    Mtx44 translation;
    Mtx44 origin;
    Mtx44 rotation;
    s32 cosine;
    s32 sine;

    *(volatile u32 *) 0x040004A4 = 0x1F00C0;
    func_02083cd0(data_020fe578, 6, 0, 0, 0, -1);
    func_020bc890(&mtx);
    func_020bc890(&origin);
    func_020bcd98(&origin, &origin,
                  (s32) ((2.5f * (f32) -data_ov016_021ff660.x / 62.5) > 0.0
                             ? 0.5 + 4096.0 * (2.5f * (f32) -data_ov016_021ff660.x / 62.5)
                             : 4096.0 * (2.5f * (f32) -data_ov016_021ff660.x / 62.5) - 0.5),
                  -(s32) ((4.0 * (f64) -data_ov016_021ff660.y / 100.0) > 0.0
                              ? 0.5 + 4096.0 * (4.0 * (f64) -data_ov016_021ff660.y / 100.0)
                              : 4096.0 * (4.0 * (f64) -data_ov016_021ff660.y / 100.0) - 0.5),
                  0);
    func_020bc948(&mtx, &origin, &mtx);
    func_020bc890(&rotation);
    cosine = (s32) (((f32) func_020d58e4(3.1415923f * self->angle / 180.0f)) > 0.0f
                        ? 0.5f + 4096.0f * ((f32) func_020d58e4(3.1415923f * self->angle / 180.0f))
                        : 4096.0f * ((f32) func_020d58e4(3.1415923f * self->angle / 180.0f)) - 0.5f);
    sine   = (s32) (((f32) func_020d5f3c(3.1415923f * self->angle / 180.0f)) > 0.0f
                        ? 0.5f + 4096.0f * ((f32) func_020d5f3c(3.1415923f * self->angle / 180.0f))
                        : 4096.0f * ((f32) func_020d5f3c(3.1415923f * self->angle / 180.0f)) - 0.5f);
    func_020bc924(&rotation, sine, cosine);
    func_020bc948(&mtx, &rotation, &mtx);
    func_020bc890(&translation);
    func_020bcd98(&translation, &translation,
                  (s32) ((2.5f * (f32) (self->x - 0x60 + data_ov016_021ff660.x) / 62.5) > 0.0
                             ? 0.5 + 4096.0 * (2.5f * (f32) (self->x - 0x60 + data_ov016_021ff660.x) / 62.5)
                             : 4096.0 * (2.5f * (f32) (self->x - 0x60 + data_ov016_021ff660.x) / 62.5) - 0.5),
                  -(s32) ((4.0 * (f64) (self->y - 0x80 + data_ov016_021ff660.y) / 100.0) > 0.0
                              ? 0.5 + 4096.0 * (4.0 * (f64) (self->y - 0x80 + data_ov016_021ff660.y) / 100.0)
                              : 4096.0 * (4.0 * (f64) (self->y - 0x80 + data_ov016_021ff660.y) / 100.0) - 0.5),
                  0);
    func_020bc948(&mtx, &translation, &mtx);
    *(volatile u32 *) 0x04000444 = 0;
    func_020bec20(&mtx);
    *(volatile u32 *) 0x04000500 = 1;
    TexCoord(0, 0);
    *(volatile u32 *) 0x04000480 = 0x7FFF;
    Vertex(-0x1D00, -0x1733, 0x52);
    TexCoord(0, 0x4F0);
    *(volatile u32 *) 0x04000480 = 0x7FFF;
    Vertex(0x1D00, -0x1733, 0x52);
    TexCoord(0x400, 0x4F0);
    *(volatile u32 *) 0x04000480 = 0x7FFF;
    Vertex(0x1D00, 0x1733, 0x52);
    TexCoord(0x400, 0);
    *(volatile u32 *) 0x04000480 = 0x7FFF;
    Vertex(-0x1D00, 0x1733, 0x52);
    *(volatile u32 *) 0x04000504 = 0;
    *(volatile u32 *) 0x04000448 = 1;
}
