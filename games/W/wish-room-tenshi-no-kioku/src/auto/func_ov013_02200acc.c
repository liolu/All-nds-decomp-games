#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    Vec3 v[3];
} Triangle;

typedef struct {
    u8 pad_000[0x4EC];
    Triangle triangles[1];
} Self;

typedef struct {
    s32 unk_00[4];
    s32 triangleCount;
    s32 unk_14[4];
} Config;

extern Config data_ov013_02201f80;
void func_020bd5e8(Vec3 *a, Vec3 *b, Vec3 *out);
s32 func_ov013_021fd518(Self *self, Vec3 *a, Vec3 *b);

s32 func_ov013_02200acc(Self *self, f32 x, f32 y) {
    Vec3 point;
    Vec3 a;
    Vec3 b;
    Vec3 c;
    f32 fx;
    f32 fy;
    int ab;
    Triangle *triangle = self->triangles;
    s32 bc;
    s32 count = 0;
    int i;
    s32 ca;

    if (x > 0.0f) {
        fx = 0.5f + 4096.0f * x;
    } else {
        fx = 4096.0f * x - 0.5f;
    }
    point.x = (s32) fx;
    if (y > 0.0f) {
        fy = 0.5f + 4096.0f * y;
    } else {
        fy = 4096.0f * y - 0.5f;
    }
    point.y = (s32) fy;
    point.z = 0;
    for (i = 0; i < data_ov013_02201f80.triangleCount; i++) {
        func_020bd5e8(&point, &triangle->v[0], &a);
        func_020bd5e8(&point, &triangle->v[1], &b);
        func_020bd5e8(&point, &triangle->v[2], &c);
        ab = func_ov013_021fd518(self, &a, &b);
        bc = func_ov013_021fd518(self, &b, &c);
        ca = func_ov013_021fd518(self, &c, &a);
        if (ab < 0) {
            count++;
        }
        if (bc < 0) {
            count++;
        }
        if (ca < 0) {
            count++;
        }
        if (count == 0 || count == 3) {
            return 1;
        }
        count = 0;
        triangle++;
    }
    return 0;
}
