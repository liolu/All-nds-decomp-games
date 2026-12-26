/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 unk_00[0x4C];
    s32 radius;
    u8 unk_50[5];
    u8 done;
    u8 unk_56[0x66];
    s32 scale;
} FormationWork;

typedef struct {
    u8 unk_00[0x2C];
    Vec3 pos;
    u8 unk_38[0x3C];
    s32 speed;
    FormationWork work;
} Formation;

extern const s16 data_0208ee10[];
s32 func_02001108(Vec3 *);
s32 func_ov002_020de558(Vec3 *, Vec3 *);

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void Pos_SetXZ(Vec3 *p, s32 x, s32 z) {
    p->x = x;
    p->z = z;
}

static inline s32 Sin(s32 angle) {
    return data_0208ee10[(angle >> 4) * 2];
}

static inline s32 Cos(s32 angle) {
    return data_0208ee10[(angle >> 4) * 2 + 1];
}

static inline void Radius_Add(FormationWork *w, s32 step, s32 max) {
    w->radius += step;
    if (w->radius > max) {
        w->radius = max;
    }
}

static inline s32 Min(s32 a, s32 b) {
    return a > b ? b : a;
}

static inline s16 SinIdx(int idx) {
    return data_0208ee10[(idx >> 4) * 2];
}

static inline s16 CosIdx(int idx) {
    return data_0208ee10[(idx >> 4) * 2 + 1];
}

void func_ov002_020d8a34(Formation *self, Vec3 *target, s32 mode) {
    Vec3 v;
    s32 length;

    v.x    = 0;
    v.y    = 0;
    v.z    = 0;
    v.x    = self->pos.x - target->x;
    v.z    = self->pos.z - target->z;
    length = func_02001108(&v);
    if (length > 0x100) {
        if (mode == 0) {
            s32 z = FxMul(v.z, self->speed);
            s32 x = FxMul(v.x, self->speed);

            self->pos.x = target->x + x;
            self->pos.z = target->z + z;
            self->speed -= 25.6f;
        } else {
            s32 angle = func_ov002_020de558(&self->pos, target);
            s32 radius;

            radius = self->work.radius + 0x10;
            if (length > 0x100) {
                length = 0x100;
            }
            self->work.radius = radius;
            if (radius > length) {
                self->work.radius = length;
            }
            radius = self->work.radius;
            self->pos.x -= (FxMul(SinIdx(angle), radius) << 12) / self->work.scale;
            self->pos.z += (FxMul(CosIdx(angle), radius) << 12) / self->work.scale;
        }
    } else {
        self->pos.x       = target->x;
        self->pos.z       = target->z;
        self->speed       = 0xFCC;
        self->work.radius = 0x28;
        self->work.done   = 1;
    }
}
