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

typedef struct {
    s32 m[3][3];
} Mtx33;

void func_020bbe7c();
void func_020bbeb0();
void func_02099e84();
void func_0209a08c();
void func_02099b98();
void func_02099f24();
void func_02099ea0();
void func_02099fd8();
s32 func_0209a04c();
s32 func_0209a00c();
s32 func_020bcfd0();
void func_02099ec0();

void func_02037f54(Path *self, f32 angle) {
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

    func_020bd330(&self->to[0], &self->to[1], &to);
    to.x = FxMul(to.x, 0x800);
    to.y = FxMul(to.y, 0x800);
    to.z = FxMul(to.z, 0x800);
    func_020bd330(&self->from[0], &self->from[1], &from);
    from.x = FxMul(from.x, 0x800);
    from.y = FxMul(from.y, 0x800);
    from.z = FxMul(from.z, 0x800);
    func_020bd2fc(&from, &to, &delta);
    sine = func_01ff89dc(angle);
    func_020bbe7c(&mtx, sine, func_01ff8a7c(angle));
    func_020bbeb0(&delta, &mtx, &far);
    func_020bd330(&far, &to, &far);
    func_02099e84(&p0);
    func_02099e84(&p1);
    func_02099e84(&p2);
    func_02099e84(&p3);
    func_0209a08c(&p0, self->from[1].x, self->from[1].z);
    func_0209a08c(&p1, self->from[0].x, self->from[0].z);
    func_0209a08c(&p2, to.x, to.z);
    func_0209a08c(&p3, far.x, far.z);
    func_02099e84(&hit);
    func_02099b98(&p0, &p1, &p2, &p3, &hit);
    func_02099f24(&line, &p1, &p0);
    func_02099f24(&part, &hit, &p0);
    func_02099ea0(&lineDir, &line);
    func_02099ea0(&partDir, &part);
    func_02099fd8(&lineDir);
    func_02099fd8(&partDir);
    if (func_0209a04c(&lineDir, &partDir) < 0) {
        self->rate = 0.0f;
    } else {
        s32 length = func_0209a00c(&part);

        self->rate = func_020bcfd0(length, func_0209a00c(&line)) / 4096.0f;
        if (self->rate > 1.0f) {
            self->rate = 1.0f;
        }
    }
    func_02099ec0(&partDir);
    func_02099ec0(&lineDir);
    func_02099ec0(&part);
    func_02099ec0(&line);
    func_02099ec0(&hit);
    func_02099ec0(&p3);
    func_02099ec0(&p2);
    func_02099ec0(&p1);
    func_02099ec0(&p0);
    func_020bd2fc(&self->from[0], &self->from[1], &self->fromDelta);
    func_020bd2fc(&self->to[0], &self->to[1], &self->toDelta);
}
