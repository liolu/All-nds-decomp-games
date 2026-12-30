#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;

    Vec3() {}
    Vec3(const Vec3 &o) {
        x = o.x;
        y = o.y;
        z = o.z;
    }
    Vec3 &operator=(const Vec3 &o) {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
};

struct Plane {
    Vec3 normal;
    s32 distance;
};

extern "C" {
s32 func_01ff8100(const Vec3 *, const Vec3 *, const Vec3 *);
s32 func_01ff817c(const Vec3 *, const Vec3 *, const Vec3 *);
Vec3 func_01ff8920(const Vec3 *, const Vec3 *);
s32 func_020bf074(s32, s32);
void func_020bf118(const Vec3 *, Vec3 *);
s32 func_020bf258(const Vec3 *);
void func_020bf2c0(const Vec3 *, const Vec3 *, Vec3 *);
s32 func_020bf35c(const Vec3 *, const Vec3 *);
void func_020bf3a0(const Vec3 *, const Vec3 *, Vec3 *);
void func_020bf3d4(const Vec3 *, const Vec3 *, Vec3 *);

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void Output(Vec3 *outHit, Vec3 *outNormal, const Vec3 &hit, const Vec3 &normal) {
    if (outNormal != 0) {
        *outNormal = normal;
    }
    if (outHit != 0) {
        *outHit = hit;
    }
}

s32 func_01ff82dc(const Plane *plane, const Vec3 *p0, const Vec3 *p1, const Vec3 *p2, const Vec3 *end, const Vec3 *start,
                  Vec3 *outHit, Vec3 *outNormal) {
    Vec3 dir;
    Vec3 normal;
    Vec3 hit;
    Vec3 sides[3];
    Vec3 cross[3];
    const Vec3 *points[3];
    s32 denominator;
    s32 t;
    s32 i;
    s32 j;

    func_020bf3a0(end, start, &dir);
    normal      = plane->normal;
    denominator = func_020bf35c(&normal, &dir);
    if (denominator == 0) {
        return 0;
    }
    t = -func_020bf074(plane->distance + func_020bf35c(&normal, start), denominator);
    if (t < 0 || t > 0x1000) {
        return 0;
    }
    Vec3_Set(&hit, FxMul(dir.x, t), FxMul(dir.y, t), FxMul(dir.z, t));
    func_020bf3d4(&hit, start, &hit);
    if (func_01ff817c(end, start, &hit) == 0) {
        return 0;
    }
    if (func_01ff8100(end, start, &hit) == 0) {
        return 0;
    }
    sides[0] = func_01ff8920(p0, &hit);
    sides[1] = func_01ff8920(p1, &hit);
    sides[2] = func_01ff8920(p2, &hit);
    for (i = 0; i < 3; i++) {
        if (func_020bf258(&sides[i]) == 0) {
            Output(outHit, outNormal, hit, normal);
            return 1;
        }
        func_020bf118(sides, sides);
    }
    func_020bf2c0(&sides[0], &sides[1], &cross[0]);
    func_020bf2c0(&sides[1], &sides[2], &cross[1]);
    func_020bf2c0(&sides[2], &sides[0], &cross[2]);
    points[0] = p0;
    points[1] = p1;
    points[2] = p2;
    for (j = 0; j < 3; j++) {
        if (0.0f == (f32) func_020bf258(&cross[j])) {
            if (func_01ff8100(points[j], points[(j + 1) % 3], &hit) == 0) {
                return 0;
            }
            Output(outHit, outNormal, hit, normal);
            return 1;
        }
    }
    func_020bf118(&cross[0], &cross[0]);
    func_020bf118(&cross[1], &cross[1]);
    func_020bf118(&cross[2], &cross[2]);
    if (func_020bf35c(&cross[0], &cross[1]) < 0) {
        return 0;
    }
    if (func_020bf35c(&cross[1], &cross[2]) < 0) {
        return 0;
    }
    if (func_020bf35c(&cross[2], &cross[0]) < 0) {
        return 0;
    }
    Output(outHit, outNormal, hit, normal);
    return 1;
}
}
