#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

s32 func_01ff86e4(Vec3 *, Vec3 *, Vec3 *, Vec3 *, Vec3 *, Vec3 *, s32);

s32 func_ov006_02200050(void *self, Vec3 *origin, Vec3 *dir, Vec3 *out, Vec3 *verts) {
    Vec3 pts[6];
    Vec3 hit;
    int i;

    for (i = 0; i < 6; i++) {
        pts[i].x = verts[i].x;
        pts[i].y = verts[i].y;
        pts[i].z = verts[i].z;
    }
    for (i = 0; i < 2; i++) {
        if (func_01ff86e4(&pts[i * 3], &pts[i * 3 + 1], &pts[i * 3 + 2], origin, dir, &hit, 0)) {
            out->x = hit.x;
            out->y = hit.y;
            out->z = hit.z;
            return 1;
        }
    }
    return 0;
}
