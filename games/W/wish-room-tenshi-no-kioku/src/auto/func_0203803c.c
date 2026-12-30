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

void func_020bd5e8(const Vec3 *, const Vec3 *, Vec3 *);
s32 func_020bd4a0(const Vec3 *);
void func_020bd360(const Vec3 *, Vec3 *);
s32 func_020bd5a4(const Vec3 *, const Vec3 *);
void func_020bd508(const Vec3 *, const Vec3 *, Vec3 *);
s32 func_020bd2d8(const Vec3 *, const Vec3 *);
void func_020bd61c(const Vec3 *, const Vec3 *, Vec3 *);
f64 func_020d639c(f64);
s32 func_01ff89dc(f32);
s32 func_01ff8a7c(f32);

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

typedef struct {
    s32 m[3][3];
} Mtx33;

void func_020bc168();
void func_020bc19c();
void func_02099e8c();
void func_0209a094();
void func_02099ba0();
void func_02099f2c();
void func_02099ea8();
void func_02099fe0();
s32 func_0209a054();
s32 func_0209a014();
s32 func_020bd2bc();
void func_02099ec8();

void func_0203803c(Path *self, f32 angle) {
    Vec3 to;
    Vec3 from;
    Vec3 far;
    Vec3 delta;
    Mtx33 mtx;
    Vec3 p3;
    Vec3 p2;
    Vec3 p1;
    Vec3 p0;
    Vec3 hit;
    Vec3 line;
    Vec3 part;
    Vec3 lineDir;
    Vec3 partDir;
    s32 sine;

    func_020bd61c(&self->to[0], &self->to[1], &to);
    to.x = FxMul(to.x, 0x800);
    to.y = FxMul(to.y, 0x800);
    to.z = FxMul(to.z, 0x800);
    func_020bd61c(&self->from[0], &self->from[1], &from);
    from.x = FxMul(from.x, 0x800);
    from.y = FxMul(from.y, 0x800);
    from.z = FxMul(from.z, 0x800);
    func_020bd5e8(&from, &to, &delta);
    sine = func_01ff89dc(angle);
    func_020bc168(&mtx, sine, func_01ff8a7c(angle));
    func_020bc19c(&delta, &mtx, &far);
    func_020bd61c(&far, &to, &far);
    func_02099e8c(&p0);
    func_02099e8c(&p1);
    func_02099e8c(&p2);
    func_02099e8c(&p3);
    func_0209a094(&p0, self->from[1].x, self->from[1].z);
    func_0209a094(&p1, self->from[0].x, self->from[0].z);
    func_0209a094(&p2, to.x, to.z);
    func_0209a094(&p3, far.x, far.z);
    func_02099e8c(&hit);
    func_02099ba0(&p0, &p1, &p2, &p3, &hit);
    func_02099f2c(&line, &p1, &p0);
    func_02099f2c(&part, &hit, &p0);
    func_02099ea8(&lineDir, &line);
    func_02099ea8(&partDir, &part);
    func_02099fe0(&lineDir);
    func_02099fe0(&partDir);
    if (func_0209a054(&lineDir, &partDir) < 0) {
        self->rate = 0.0f;
    } else {
        s32 length = func_0209a014(&part);

        self->rate = func_020bd2bc(length, func_0209a014(&line)) / 4096.0f;
        if (self->rate > 1.0f) {
            self->rate = 1.0f;
        }
    }
    func_02099ec8(&partDir);
    func_02099ec8(&lineDir);
    func_02099ec8(&part);
    func_02099ec8(&line);
    func_02099ec8(&hit);
    func_02099ec8(&p3);
    func_02099ec8(&p2);
    func_02099ec8(&p1);
    func_02099ec8(&p0);
    func_020bd5e8(&self->from[0], &self->from[1], &self->fromDelta);
    func_020bd5e8(&self->to[0], &self->to[1], &self->toDelta);
}
