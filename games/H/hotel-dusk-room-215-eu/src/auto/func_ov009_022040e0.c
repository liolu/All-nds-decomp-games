#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad_000[0x4D8];
    Vec3f path[16];
} Obj;

f32 _fsqrt(f32);
extern f32 data_ov009_022051a0[];

void func_ov009_022040e0(Obj *self, s32 index, Vec3 *out) {
    s32 next = index + 1;
    f32 x0;
    f32 z0;
    f32 x1;
    f32 z1;
    f32 midX;
    f32 midZ;
    f32 nx;
    f32 nz;
    f32 scale;
    f32 width;
    f32 leftX0;
    f32 leftZ0;
    f32 leftX1;
    f32 leftZ1;
    f32 leftX2;
    f32 leftZ2;
    f32 leftX3;
    f32 leftZ3;
    f32 rightX0;
    f32 rightZ0;
    f32 rightX1;
    f32 rightZ1;
    f32 rightX2;
    f32 rightZ2;
    f32 rightX3;
    f32 rightZ3;

    x0       = self->path[index].x;
    x1       = self->path[next].x;
    z0       = self->path[index].z;
    z1       = self->path[next].z;
    midX     = 0.5f * (x0 + x1);
    midZ     = 0.5f * (z0 + z1);
    x0       = x0 + 0.2f * (midX - x0);
    z0       = z0 + 0.2f * (midZ - z0);
    x1       = x1 + 0.2f * (midX - x1);
    z1       = z1 + 0.2f * (midZ - z1);
    nx       = 0.0f - (z1 - z0);
    nz       = x1 - x0;
    scale    = data_ov009_022051a0[0] / _fsqrt(nx * nx + nz * nz);
    nz       = nz * scale;
    nx       = nx * scale;
    width    = _fsqrt(nx * nx + nz * nz);
    leftX0   = x0 - 0.5f * (nx * width);
    leftZ0   = z0 - 0.5f * (nz * width);
    leftX1   = x0 - 0.25f * (nx * width);
    leftZ1   = z0 - 0.25f * (nz * width);
    leftX2   = x0 + 0.25f * (nx * width);
    leftZ2   = z0 + 0.25f * (nz * width);
    leftX3   = x0 + 0.5f * (nx * width);
    leftZ3   = z0 + 0.5f * (nz * width);
    rightX0  = x1 - 0.5f * (nx * width);
    rightZ0  = z1 - 0.5f * (nz * width);
    rightX1  = x1 - 0.25f * (nx * width);
    rightZ1  = z1 - 0.25f * (nz * width);
    rightX2  = x1 + 0.25f * (nx * width);
    rightZ2  = z1 + 0.25f * (nz * width);
    rightX3  = x1 + 0.5f * (nx * width);
    rightZ3  = z1 + 0.5f * (nz * width);
    out[0].x = (s32) (leftX0 > 0.0f ? 0.5f + 4096.0f * leftX0 : 4096.0f * leftX0 - 0.5f);
    out[0].z = (s32) (leftZ0 > 0.0f ? 0.5f + 4096.0f * leftZ0 : 4096.0f * leftZ0 - 0.5f);
    out[1].x = (s32) (leftX1 > 0.0f ? 0.5f + 4096.0f * leftX1 : 4096.0f * leftX1 - 0.5f);
    out[1].z = (s32) (leftZ1 > 0.0f ? 0.5f + 4096.0f * leftZ1 : 4096.0f * leftZ1 - 0.5f);
    out[2].x = (s32) (leftX2 > 0.0f ? 0.5f + 4096.0f * leftX2 : 4096.0f * leftX2 - 0.5f);
    out[2].z = (s32) (leftZ2 > 0.0f ? 0.5f + 4096.0f * leftZ2 : 4096.0f * leftZ2 - 0.5f);
    out[3].x = (s32) (leftX3 > 0.0f ? 0.5f + 4096.0f * leftX3 : 4096.0f * leftX3 - 0.5f);
    out[3].z = (s32) (leftZ3 > 0.0f ? 0.5f + 4096.0f * leftZ3 : 4096.0f * leftZ3 - 0.5f);
    out[4].x = (s32) (rightX0 > 0.0f ? 0.5f + 4096.0f * rightX0 : 4096.0f * rightX0 - 0.5f);
    out[4].z = (s32) (rightZ0 > 0.0f ? 0.5f + 4096.0f * rightZ0 : 4096.0f * rightZ0 - 0.5f);
    out[5].x = (s32) (rightX1 > 0.0f ? 0.5f + 4096.0f * rightX1 : 4096.0f * rightX1 - 0.5f);
    out[5].z = (s32) (rightZ1 > 0.0f ? 0.5f + 4096.0f * rightZ1 : 4096.0f * rightZ1 - 0.5f);
    out[6].x = (s32) (rightX2 > 0.0f ? 0.5f + 4096.0f * rightX2 : 4096.0f * rightX2 - 0.5f);
    out[6].z = (s32) (rightZ2 > 0.0f ? 0.5f + 4096.0f * rightZ2 : 4096.0f * rightZ2 - 0.5f);
    out[7].x = (s32) (rightX3 > 0.0f ? 0.5f + 4096.0f * rightX3 : 4096.0f * rightX3 - 0.5f);
    out[7].z = (s32) (rightZ3 > 0.0f ? 0.5f + 4096.0f * rightZ3 : 4096.0f * rightZ3 - 0.5f);
    out[0].y = 0;
    out[1].y = (s32) ((0.25f * (1.73f * width)) > 0.0f ? 0.5f + 4096.0f * (0.25f * (1.73f * width))
                                                       : 4096.0f * (0.25f * (1.73f * width)) - 0.5f);
    out[2].y = (s32) ((0.25f * (1.73f * width)) > 0.0f ? 0.5f + 4096.0f * (0.25f * (1.73f * width))
                                                       : 4096.0f * (0.25f * (1.73f * width)) - 0.5f);
    out[3].y = 0;
    out[4].y = 0;
    out[5].y = (s32) ((0.25f * (1.73f * width)) > 0.0f ? 0.5f + 4096.0f * (0.25f * (1.73f * width))
                                                       : 4096.0f * (0.25f * (1.73f * width)) - 0.5f);
    out[6].y = (s32) ((0.25f * (1.73f * width)) > 0.0f ? 0.5f + 4096.0f * (0.25f * (1.73f * width))
                                                       : 4096.0f * (0.25f * (1.73f * width)) - 0.5f);
    out[7].y = 0;
}
