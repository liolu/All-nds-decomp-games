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

void func_02038254(Path *, f32);
void func_02037f54(Path *, f32);

void func_02037d88(Path *self, f32 t) {
    s32 i;
    Vec3 dir[2];
    Vec3 cross;
    s32 dot;
    s32 angle;

    for (i = 0; i < 2; i++) {
        func_020bd2fc(&self->from[i], &self->to[i], &dir[i]);
        func_020bd074(&dir[i], &dir[i]);
    }
    dot   = func_020bd2b8(&dir[0], &dir[1]);
    angle = (s32) ((f32) func_020d60b0(dot / 4096.0f) > 0.0f ? 4096.0f * (f32) func_020d60b0(dot / 4096.0f) + 0.5f
                                                             : 4096.0f * (f32) func_020d60b0(dot / 4096.0f) - 0.5f);
    func_020bd21c(&dir[0], &dir[1], &cross);
    if (func_020bcfec(&self->to[1], &self->to[0]) < 0x19A) {
        func_020bd330(&self->to[0], &self->to[1], &self->mid);
        self->mid.x = FxMul(self->mid.x, 0x800);
        self->mid.y = FxMul(self->mid.y, 0x800);
        self->mid.z = FxMul(self->mid.z, 0x800);
        func_02038254(self, t);
    } else {
        func_02037f54(self, t);
    }
}
