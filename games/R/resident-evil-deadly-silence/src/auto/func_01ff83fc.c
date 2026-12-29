/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} SVec3;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

/* Rotates a vector by a 3x3 matrix. */
void func_01ff83fc(SVec3 *m, SVec3 *v, Vec3 *out) {
    SVec3 *row;

    row    = &m[0];
    out->x = (row->x * v->x + row->y * v->y + row->z * v->z) / 0x1000;
    row    = &m[1];
    out->y = (row->x * v->x + row->y * v->y + row->z * v->z) / 0x1000;
    row    = &m[2];
    out->z = (row->x * v->x + row->y * v->y + row->z * v->z) / 0x1000;
}
