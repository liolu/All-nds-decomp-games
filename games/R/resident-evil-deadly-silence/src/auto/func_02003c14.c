/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    Vec3 eye;
    Vec3 target;
    Vec3 up;
} Camera;

typedef struct {
    Vec3 side;
    Vec3 up;
    Vec3 dir;
} Basis;

void func_020fec68(Vec3 *in, Vec3 *out);
void func_020fee10(Vec3 *a, Vec3 *b, Vec3 *out);

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

/* Builds the axes of a camera from its direction. */
void func_02003c14(Camera *camera, Vec3 *dir, Basis *out) {
    Vec3 side;
    Vec3 up;

    Vec3_Set(&up, camera->up.x, camera->up.y, camera->up.z);
    func_020fec68(&up, &up);
    func_020fee10(&up, dir, &side);
    func_020fec68(&side, &side);
    out->side.x = side.x;
    out->side.y = side.y;
    out->side.z = side.z;
    out->up.x   = up.x;
    out->up.y   = up.y;
    out->up.z   = up.z;
    out->dir.x  = dir->x;
    out->dir.y  = dir->y;
    out->dir.z  = dir->z;
}
