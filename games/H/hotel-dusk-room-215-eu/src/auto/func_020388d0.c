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

void func_02038d9c(Path *, f32);
void func_02038a9c(Path *, f32);

void func_020388d0(Path *self, f32 t) {
    s32 i;
    Vec3 dir[2];
    Vec3 cross;
    s32 dot;
    s32 angle;

    for (i = 0; i < 2; i++) {
        func_020bf3a0(&self->from[i], &self->to[i], &dir[i]);
        func_020bf118(&dir[i], &dir[i]);
    }
    dot   = func_020bf35c(&dir[0], &dir[1]);
    angle = (s32) ((f32) func_020d8258(dot / 4096.0f) > 0.0f ? 4096.0f * (f32) func_020d8258(dot / 4096.0f) + 0.5f
                                                             : 4096.0f * (f32) func_020d8258(dot / 4096.0f) - 0.5f);
    func_020bf2c0(&dir[0], &dir[1], &cross);
    if (func_020bf090(&self->to[1], &self->to[0]) < 0x19A) {
        func_020bf3d4(&self->to[0], &self->to[1], &self->mid);
        self->mid.x = FxMul(self->mid.x, 0x800);
        self->mid.y = FxMul(self->mid.y, 0x800);
        self->mid.z = FxMul(self->mid.z, 0x800);
        func_02038d9c(self, t);
    } else {
        func_02038a9c(self, t);
    }
}
