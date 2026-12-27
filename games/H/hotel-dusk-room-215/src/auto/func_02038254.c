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

void func_020bd2fc(const Vec3 *, const Vec3 *, Vec3 *);
s32 func_020bd1b4(const Vec3 *);
void func_020bd074(const Vec3 *, Vec3 *);
s32 func_020bd2b8(const Vec3 *, const Vec3 *);
void func_020bd21c(const Vec3 *, const Vec3 *, Vec3 *);
s32 func_020bcfec(const Vec3 *, const Vec3 *);
void func_020bd330(const Vec3 *, const Vec3 *, Vec3 *);
f64 func_020d60b0(f64);
s32 func_01ff89dc(f32);
s32 func_01ff8a7c(f32);

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void func_02038254(Path *self, f32 t) {
    s32 i;
    f32 pos;

    self->mode = 2;
    for (i = 0; i < 2; i++) {
        func_020bd2fc(&self->from[i], &self->mid, &self->dir[i]);
        self->len[i] = func_020bd1b4(&self->dir[i]);
        func_020bd074(&self->dir[i], &self->dir[i]);
    }
    self->angle = func_020d60b0(func_020bd2b8(&self->dir[1], &self->dir[0]) / 4096.0f);
    func_020bd21c(&self->dir[1], &self->dir[0], &self->cross);
    pos = t + 0.5f * self->angle;
    if (pos < 0.0f) {
        pos = 0.0f;
    }
    if (pos >= self->angle) {
        pos = self->angle;
    }
    self->rate = pos / self->angle;
    self->step = 0.01f * (1.0f / (func_020bcfec(&self->dir[1], &self->dir[0]) / 4096.0f));
}
