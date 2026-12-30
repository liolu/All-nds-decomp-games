#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 mode;
    Vec3 mid;
    Vec3 from[2];
    Vec3 to[2];
    Vec3 dir[2];
    Vec3 unk_58;
    Vec3 unk_64;
    Vec3 cross;
    f32 angle;
    s32 len[2];
    s32 dist1;
    s32 dist0;
    f32 rate;
    f32 step;
    Vec3 fromDelta;
    Vec3 toDelta;
} Path;

void func_020bf3a0(const Vec3 *, const Vec3 *, Vec3 *);
s32 func_020bf258(const Vec3 *);
void func_020bf118(const Vec3 *, Vec3 *);
s32 func_020bf35c(const Vec3 *, const Vec3 *);
void func_020bf2c0(const Vec3 *, const Vec3 *, Vec3 *);
s32 func_020bf090(const Vec3 *, const Vec3 *);
void func_020bf3d4(const Vec3 *, const Vec3 *, Vec3 *);
f64 func_020d8258(f64);
s32 func_01ff89dc(f32);
s32 func_01ff8a7c(f32);

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void func_02038d9c(Path *self, f32 t) {
    s32 i;
    f32 pos;

    self->mode = 2;
    for (i = 0; i < 2; i++) {
        func_020bf3a0(&self->from[i], &self->mid, &self->dir[i]);
        self->len[i] = func_020bf258(&self->dir[i]);
        func_020bf118(&self->dir[i], &self->dir[i]);
    }
    self->angle = func_020d8258(func_020bf35c(&self->dir[1], &self->dir[0]) / 4096.0f);
    func_020bf2c0(&self->dir[1], &self->dir[0], &self->cross);
    pos = t + 0.5f * self->angle;
    if (pos < 0.0f) {
        pos = 0.0f;
    }
    if (pos >= self->angle) {
        pos = self->angle;
    }
    self->rate = pos / self->angle;
    self->step = 0.01f * (1.0f / (func_020bf090(&self->dir[1], &self->dir[0]) / 4096.0f));
}
