/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 x, y, z;
} Vec3;
typedef struct {
    s32 m[3][4];
} Mtx;
void func_0204dad8(const Mtx *m, Vec3 *dst, const Vec3 *src) {
    s32 x = src->x;
    s32 y = src->y;
    s32 z = src->z;
    if (dst == src) {
        s32 rx = m->m[0][3] + (s32) (((s64) m->m[0][0] * x + (s64) m->m[0][1] * y + (s64) m->m[0][2] * z + 0x800) >> 12);
        s32 ry = m->m[1][3] + (s32) (((s64) m->m[1][0] * x + (s64) m->m[1][1] * y + (s64) m->m[1][2] * z + 0x800) >> 12);
        s32 rz = m->m[2][3] + (s32) (((s64) m->m[2][0] * x + (s64) m->m[2][1] * y + (s64) m->m[2][2] * z + 0x800) >> 12);
        dst->x = rx;
        dst->y = ry;
        dst->z = rz;
    } else {
        dst->x = m->m[0][3] + (s32) (((s64) m->m[0][0] * x + (s64) m->m[0][1] * y + (s64) m->m[0][2] * z + 0x800) >> 12);
        dst->y = m->m[1][3] + (s32) (((s64) m->m[1][0] * x + (s64) m->m[1][1] * y + (s64) m->m[1][2] * z + 0x800) >> 12);
        dst->z = m->m[2][3] + (s32) (((s64) m->m[2][0] * x + (s64) m->m[2][1] * y + (s64) m->m[2][2] * z + 0x800) >> 12);
    }
}
}
