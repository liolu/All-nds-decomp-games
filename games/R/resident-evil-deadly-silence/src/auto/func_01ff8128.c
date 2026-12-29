/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4;

/* Cross product. */
void func_01ff8128(Vec4 *a, Vec4 *b, Vec4 *out) {
    Vec4 v;

    v.x  = a->y * b->z - b->y * a->z;
    v.y  = a->z * b->x - b->z * a->x;
    v.z  = a->x * b->y - b->x * a->y;
    *out = v;
}
