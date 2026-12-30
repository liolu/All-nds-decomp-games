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

typedef struct {
    s32 m[3][3];
} Mtx33;

void func_020bdf20();
void func_020bdf54();
void func_0209b9c8();
void func_0209bbd0();
void func_0209b6dc();
void func_0209ba68();
void func_0209b9e4();
void func_0209bb1c();
s32 func_0209bb90();
s32 func_0209bb50();
s32 func_020bf074();
void func_0209ba04();

void func_02038a9c(Path *self, f32 angle) {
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

    func_020bf3d4(&self->to[0], &self->to[1], &to);
    to.x = FxMul(to.x, 0x800);
    to.y = FxMul(to.y, 0x800);
    to.z = FxMul(to.z, 0x800);
    func_020bf3d4(&self->from[0], &self->from[1], &from);
    from.x = FxMul(from.x, 0x800);
    from.y = FxMul(from.y, 0x800);
    from.z = FxMul(from.z, 0x800);
    func_020bf3a0(&from, &to, &delta);
    sine = func_01ff89dc(angle);
    func_020bdf20(&mtx, sine, func_01ff8a7c(angle));
    func_020bdf54(&delta, &mtx, &far);
    func_020bf3d4(&far, &to, &far);
    func_0209b9c8(&p0);
    func_0209b9c8(&p1);
    func_0209b9c8(&p2);
    func_0209b9c8(&p3);
    func_0209bbd0(&p0, self->from[1].x, self->from[1].z);
    func_0209bbd0(&p1, self->from[0].x, self->from[0].z);
    func_0209bbd0(&p2, to.x, to.z);
    func_0209bbd0(&p3, far.x, far.z);
    func_0209b9c8(&hit);
    func_0209b6dc(&p0, &p1, &p2, &p3, &hit);
    func_0209ba68(&line, &p1, &p0);
    func_0209ba68(&part, &hit, &p0);
    func_0209b9e4(&lineDir, &line);
    func_0209b9e4(&partDir, &part);
    func_0209bb1c(&lineDir);
    func_0209bb1c(&partDir);
    if (func_0209bb90(&lineDir, &partDir) < 0) {
        self->rate = 0.0f;
    } else {
        s32 length = func_0209bb50(&part);

        self->rate = func_020bf074(length, func_0209bb50(&line)) / 4096.0f;
        if (self->rate > 1.0f) {
            self->rate = 1.0f;
        }
    }
    func_0209ba04(&partDir);
    func_0209ba04(&lineDir);
    func_0209ba04(&part);
    func_0209ba04(&line);
    func_0209ba04(&hit);
    func_0209ba04(&p3);
    func_0209ba04(&p2);
    func_0209ba04(&p1);
    func_0209ba04(&p0);
    func_020bf3a0(&self->from[0], &self->from[1], &self->fromDelta);
    func_020bf3a0(&self->to[0], &self->to[1], &self->toDelta);
}
