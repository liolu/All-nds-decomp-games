#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Corners {
    Vec3 p[6];
    Vec3 &operator[](int n) {
        return p[n];
    }
};
extern "C" {
s32 func_01ff86e4(Vec3 *a, Vec3 *b, Vec3 *c, void *origin, void *dir, Vec3 *hit, s32 flags);

s32 func_ov009_022005fc(void *self, void *origin, void *dir, Vec3 *out, Vec3 *corners) {
    Corners v;
    Vec3 hit;
    s32 i;

    for (i = 0; i < 6; i++) {
        v[i].x = corners[i].x;
        v[i].y = corners[i].y;
        v[i].z = corners[i].z;
    }
    for (i = 0; i < 2; i++) {
        if (func_01ff86e4(&v[i * 3], &v[i * 3 + 1], &v[i * 3 + 2], origin, dir, &hit, 0) != 0) {
            *out = hit;
            return 1;
        }
    }
    return 0;
}
}
