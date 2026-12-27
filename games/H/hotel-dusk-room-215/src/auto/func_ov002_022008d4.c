#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    f32 unk_18;
    u8 unk_1C;
} Entry;

typedef struct {
    u8 pad_000[0x2C0];
    Vec3 unk_2C0;
    Vec3 unk_2CC;
    Vec3 unk_2D8;
    Vec3 unk_2E4;
    Vec3 unk_2F0;
    u8 pad_2FC[0xC];
    Vec3 unk_308[6];
    u8 pad_350[0x120];
    Entry entries[0x14];
    Entry unk_6F0[0x14];
    u8 pad_970[0xC9C - 0x970];
    u32 seed;
    u32 mul;
    u32 add;
} Obj;

s32 func_01ff89dc(f32);
s32 func_01ff8a7c(f32);
void func_01ff88d4(Vec3 *, Vec3 *, Vec3 *);
void func_01ff8920(Vec3 *, Vec3 *, Vec3 *);
void func_01ff896c(Vec3 *, Vec3 *, s32);
s32 func_020bcfd0(s32, s32);
void func_020bd074(Vec3 *, Vec3 *);
void func_020bd21c(Vec3 *, Vec3 *, Vec3 *);

s32 func_ov002_022008d4(Obj *self, Vec3 *out, s32 px, s32 py) {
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

    func_01ff8920(&tmp, &self->unk_2CC, &self->unk_2C0);
    dir = tmp;
    func_020bd21c(&dir, &self->unk_2F0, &right);
    func_020bd21c(&dir, &self->unk_2E4, &up);
    func_020bd074(&dir, &dir);
    func_020bd074(&right, &right);
    func_020bd074(&up, &up);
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
    tan   = func_020bcfd0(func_01ff89dc(angle), func_01ff8a7c(angle));
    func_01ff896c(&v0, &right, (s32) (x * (f32) tan));
    func_01ff896c(&v1, &up, (s32) (y * (f32) tan));
    func_01ff88d4(&v2, &v0, &v1);
    func_01ff88d4(&v3, &v2, &dir);
    out->x = v3.x;
    out->y = v3.y;
    out->z = v3.z;
    func_020bd074(out, out);
    return 1;
}
