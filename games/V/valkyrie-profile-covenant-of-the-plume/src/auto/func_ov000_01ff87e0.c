/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    s32 x, y, z;
} Vec3;
typedef struct {
    s32 m[3][4];
} Mtx;
void func_ov000_01ff87e0(const Vec3 *v, Vec3 *out, const Mtx *m) {
    s32 x  = v->x;
    s32 y  = v->y;
    s32 z  = v->z;
    s32 rx = m->m[0][3] + (s32) (((s64) m->m[0][0] * x + (s64) m->m[0][1] * y + (s64) m->m[0][2] * z + 0x800) >> 12);
    s32 ry = m->m[1][3] + (s32) (((s64) m->m[1][0] * x + (s64) m->m[1][1] * y + (s64) m->m[1][2] * z + 0x800) >> 12);
    s32 rz = m->m[2][3] + (s32) (((s64) m->m[2][0] * x + (s64) m->m[2][1] * y + (s64) m->m[2][2] * z + 0x800) >> 12);
    out->x = rx;
    out->y = ry;
    out->z = rz;
}
