#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

typedef struct {
    u8 pad_000[0x2B4];
    Vec3 eye;
    Vec3 target;
    u8 pad_2D8[0xC];
    Vec3 up;
    Vec3 right;
} Scene;

typedef struct {
    s32 unk_0;
    s16 unk_4;
} Config;

extern "C" {
extern Config data_ov011_02204d40;
Vec3 func_01ff8920(const Vec3 *a, const Vec3 *b);
Vec3 func_01ff88d4(const Vec3 *a, const Vec3 *b);
Vec3 func_01ff896c(const Vec3 *a, s32 k);
void func_020bd21c(const Vec3 *a, const Vec3 *b, Vec3 *out);
void func_020bd074(const Vec3 *a, Vec3 *out);
s32 func_01ff89dc(f32 a);
s32 func_01ff8a7c(f32 a);
s32 func_020bcfd0(s32 a, s32 b);

s32 func_ov011_02202d74(Scene *self, Vec3 *out, s32 x, s32 y) {
    Vec3 dir = func_01ff8920(&self->target, &self->eye);
    Vec3 u;
    Vec3 v;
    f32 w;
    f32 h;
    f32 hw;
    f32 hh;
    f32 aspect;
    f32 nx;
    f32 ny;
    f32 angle;
    s32 t;

    func_020bd21c(&dir, &self->right, &u);
    func_020bd21c(&dir, &self->up, &v);
    func_020bd074(&dir, &dir);
    func_020bd074(&u, &u);
    func_020bd074(&v, &v);
    w      = 192.0f;
    h      = 256.0f;
    hw     = 0.5f * w;
    hh     = 0.5f * h;
    aspect = w / h;
    nx     = aspect * ((f32) x - hw) / hw;
    ny     = (0.0f - ((f32) (y) -hh)) / hh;
    nx *= 1.33f;
    ny *= 1.33f;
    angle = 3.14159274f * (f32) data_ov011_02204d40.unk_4 / 180.0f;
    t     = func_020bcfd0(func_01ff89dc(angle), func_01ff8a7c(angle));
    *out  = func_01ff88d4(&func_01ff88d4(&func_01ff896c(&u, (s32) (nx * (f32) t)), &func_01ff896c(&v, (s32) (ny * (f32) t))),
                          &dir);
    func_020bd074(out, out);
    return 1;
}
}
