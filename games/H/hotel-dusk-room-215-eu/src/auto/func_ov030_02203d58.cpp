#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct VecA {
    s32 v[3];
};
struct Obj {
    s8 unk_000[0x2AC];
    Vec3 eye;
    Vec3 target;
    Vec3 up;
    Vec3 side;
};

extern "C" {
Vec3 func_01ff88d4(const Vec3 &, const Vec3 &);
VecA func_01ff8920(const Vec3 &, const Vec3 &);
Vec3 func_01ff896c(const Vec3 &, s32);
s32 func_01ff89dc(f32);
s32 func_01ff8a7c(f32);
void func_020bf118(Vec3 *, Vec3 *);
void func_020bf2c0(Vec3 *, Vec3 *, Vec3 *);
s32 func_020bf074(s32, s32);

s32 func_ov030_02203d58(Obj *arg0, Vec3 *arg1, s32 arg2, s32 arg3) {
    VecA dir;
    Vec3 right;
    Vec3 up;
    f32 height;
    f32 width;
    f32 halfH;
    f32 halfW;
    f32 aspect;
    f32 angle;
    f32 x;
    f32 y;
    s32 t;

    dir = func_01ff8920(arg0->target, arg0->eye);
    func_020bf2c0((Vec3 *) &dir, &arg0->side, &right);
    func_020bf2c0((Vec3 *) &dir, &arg0->up, &up);
    func_020bf118((Vec3 *) &dir, (Vec3 *) &dir);
    func_020bf118(&right, &right);
    func_020bf118(&up, &up);
    height = 192.0f;
    width  = 256.0f;
    halfH  = 0.5f * height;
    halfW  = 0.5f * width;
    aspect = height / width;
    y      = aspect * ((f32) arg2 - halfH) / halfH;
    x      = (0.0f - ((f32) (s16) arg3 - halfW)) / halfW;
    y *= 1.33f;
    x *= 1.33f;
    angle = 0.34906587f;
    t     = func_01ff89dc(angle);
    t     = func_020bf074(t, func_01ff8a7c(angle));
    *arg1 = func_01ff88d4(func_01ff88d4(func_01ff896c(right, (s32) (y * (f32) t)), func_01ff896c(up, (s32) (x * (f32) t))),
                          *(Vec3 *) &dir);
    func_020bf118(arg1, arg1);
    return 1;
}
}
