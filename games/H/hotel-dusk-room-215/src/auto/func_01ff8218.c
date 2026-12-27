#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    Vec3 normal;
    s32 distance;
} Plane;

void func_020bd21c(const Vec3 *a, const Vec3 *b, Vec3 *out);
void func_020bd2fc(const Vec3 *a, const Vec3 *b, Vec3 *out);

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void func_01ff8218(Vec3 *p0, Vec3 *p1, Vec3 *p2, Plane *out) {
    Vec3 edge1;
    Vec3 edge2;
    Vec3 cross;

    func_020bd2fc(p1, p0, &edge1);
    func_020bd2fc(p2, p0, &edge2);
    func_020bd21c(&edge1, &edge2, &cross);
    out->normal.x = cross.x;
    out->normal.y = cross.y;
    out->normal.z = cross.z;
    out->distance = -(FxMul(out->normal.x, p0->x) + FxMul(out->normal.y, p0->y) + FxMul(out->normal.z, p0->z));
}
