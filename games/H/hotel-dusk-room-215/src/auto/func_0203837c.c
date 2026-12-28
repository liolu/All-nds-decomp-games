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

void func_020bc0d0();
void func_020bbeb0();
void func_01ff8808();
extern s32 data_020f1080;

typedef struct {
    s32 m[3][3];
} Mtx33;

void func_0203837c(Path *self, Vec3 *out) {
    switch (self->mode) {
        case 0: {
            s32 rate = (s32) (self->rate > 0.0f ? 4096.0f * self->rate + 0.5f : 4096.0f * self->rate - 0.5f);

            out->x = self->from[1].x + FxMul(self->fromDelta.x, rate);
            out->y = self->from[1].y + FxMul(self->fromDelta.y, rate);
            out->z = self->from[1].z + FxMul(self->fromDelta.z, rate);
            break;
        }
        case 1: {
            Mtx33 mtx;
            Vec3 pos;
            f32 angle  = self->rate * self->angle;
            s32 sine   = func_01ff89dc(angle);
            s32 cosine = func_01ff8a7c(angle);
            s32 rate;
            s32 dist;

            func_020bc0d0(&mtx, &self->cross, sine, cosine);
            func_020bbeb0(&self->dir[1], &mtx, &pos);
            rate  = (s32) (self->rate > 0.0f ? 4096.0f * self->rate + 0.5f : 4096.0f * self->rate - 0.5f);
            dist  = self->len[1] + FxMul(self->len[0] - self->len[1], rate);
            pos.x = FxMul(pos.x, dist);
            pos.y = FxMul(pos.y, dist);
            pos.z = FxMul(pos.z, dist);
            func_01ff8808(&pos, &self->mid);
            pos.x  = FxMul(pos.x, data_020f1080);
            pos.y  = FxMul(pos.y, data_020f1080);
            pos.z  = FxMul(pos.z, data_020f1080);
            out->x = pos.x;
            out->y = pos.y;
            out->z = pos.z;
            break;
        }
        case 2: {
            Mtx33 mtx;
            Vec3 pos;
            f32 angle  = self->rate * self->angle;
            s32 sine   = func_01ff89dc(angle);
            s32 cosine = func_01ff8a7c(angle);
            s32 rate;
            s32 dist;

            func_020bc0d0(&mtx, &self->cross, sine, cosine);
            func_020bbeb0(&self->dir[1], &mtx, &pos);
            rate  = (s32) (self->rate > 0.0f ? 4096.0f * self->rate + 0.5f : 4096.0f * self->rate - 0.5f);
            dist  = self->len[1] + FxMul(self->len[0] - self->len[1], rate);
            pos.x = FxMul(pos.x, dist);
            pos.y = FxMul(pos.y, dist);
            pos.z = FxMul(pos.z, dist);
            func_01ff8808(&pos, &self->mid);
            out->x = pos.x;
            out->y = pos.y;
            out->z = pos.z;
            break;
        }
    }
}
