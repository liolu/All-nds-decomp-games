#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u8 pad_000[0x2B0];
    Vec3 eye;
    Vec3 target;
    Vec3 unk_18;
    Vec3 unk_24;
    Vec3 unk_30;
} Obj;

s32 func_01ff89dc(f32);
s32 func_01ff8a7c(f32);
void func_01ff88d4(Vec3 *, Vec3 *, Vec3 *);
void func_01ff8920(Vec3 *, Vec3 *, Vec3 *);
void func_01ff896c(Vec3 *, Vec3 *, s32);
s32 func_020be224(s32, s32);
void func_020be4d0(Vec3 *, Vec3 *);
s32 func_020be470(Vec3 *);
void func_020be3ec(Vec3 *, Vec3 *, Vec3 *);

s32 func_ov004_022032d0(Obj *self, Vec3 *out, s32 px, s32 py) {
    Vec3 dir;
    Vec3 right;
    Vec3 up;
    Vec3 tmp;
    Vec3 v3;
    Vec3 v2;
    Vec3 v0;
    Vec3 v1;
    f32 height;
    f32 width;
    f32 halfH;
    f32 halfW;
    f32 aspect;
    f32 x;
    f32 y;
    f32 angle;
    s32 tan;

    func_01ff8920(&tmp, &self->target, &self->eye);
    dir = tmp;
    func_020be3ec(&dir, &self->unk_30, &right);
    func_020be3ec(&dir, &self->unk_24, &up);
    if (func_020be470(&dir) != 0) {
        func_020be4d0(&dir, &dir);
    }
    if (func_020be470(&right) != 0) {
        func_020be4d0(&right, &right);
    }
    if (func_020be470(&up) != 0) {
        func_020be4d0(&up, &up);
    }
    height = 192.0f;
    width  = 256.0f;
    halfH  = height * 0.5f;
    halfW  = width * 0.5f;
    aspect = height / width;
    x      = aspect * ((f32) px - halfH) / halfH;
    y      = (0.0f - ((f32) py - halfW)) / halfW;
    x *= 1.33f;
    y *= 1.33f;
    angle = 0.5235988f;
    tan   = func_020be224(func_01ff89dc(angle), func_01ff8a7c(angle));
    func_01ff896c(&v0, &right, (s32) (x * (f32) tan));
    func_01ff896c(&v1, &up, (s32) (y * (f32) tan));
    func_01ff88d4(&v2, &v0, &v1);
    func_01ff88d4(&v3, &v2, &dir);
    out->x = v3.x;
    out->y = v3.y;
    out->z = v3.z;
    if (func_020be470(out) != 0) {
        func_020be4d0(out, out);
    }
    return 1;
}
