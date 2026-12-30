#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Obj {
    u8 unk_000[0x2B0];
    Vec3 eye;
    Vec3 target;
    Vec3 up;
    Vec3 side;
};

extern "C" {
Vec3 func_01ff8920(const Vec3 &, const Vec3 &);
Vec3 func_01ff88d4(const Vec3 &, const Vec3 &);
Vec3 func_01ff896c(const Vec3 &, s32);
void func_020bf2c0(const Vec3 *, const Vec3 *, Vec3 *);
void func_020bf118(const Vec3 *, Vec3 *);
s32 func_01ff89dc(f32);
s32 func_01ff8a7c(f32);
s32 func_020bf074(s32, s32);

s32 func_ov040_02204334(Obj *arg0, Vec3 *out, s16 x, s32 y) {
    Vec3 dir = func_01ff8920(arg0->target, arg0->eye);
    Vec3 right;
    Vec3 up;

    func_020bf2c0(&dir, &arg0->side, &right);
    func_020bf2c0(&dir, &arg0->up, &up);
    func_020bf118(&dir, &dir);
    func_020bf118(&right, &right);
    func_020bf118(&up, &up);

    f32 width  = 192.0f;
    f32 height = 256.0f;
    f32 halfW  = 0.5f * width;
    f32 halfH  = 0.5f * height;
    f32 aspect = width / height;
    f32 dx     = aspect * (x - halfW) / halfW;
    f32 dy     = (0.0f - ((s16) y - halfH)) / halfH;
    dx *= 1.33f;
    dy *= 1.33f;
    f32 angle = 0.34906587f;
    s32 tan   = func_020bf074(func_01ff89dc(angle), func_01ff8a7c(angle));

    *out = func_01ff88d4(func_01ff88d4(func_01ff896c(right, dx * tan), func_01ff896c(up, dy * tan)), dir);
    func_020bf118(out, out);
    return 1;
}
}
