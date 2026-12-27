/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    s32 m[3][4];
} Mtx;
typedef struct {
    s32 x, y, z;
} Vec3;
static inline s32 Minor(const Mtx *m, int i, int j) {
    return (s32) (((s64) m->m[0][i] * m->m[1][j] - (s64) m->m[0][j] * m->m[1][i] + 0x800) >> 12);
}
s32 func_0204d918(const Mtx *m, s32 *o, Vec3 *v) {
    s32 o0 = Minor(m, 0, 1);
    s32 o1 = Minor(m, 0, 2);
    s32 o3 = Minor(m, 1, 2);
    s32 o2 = Minor(m, 0, 3);
    s32 o4 = Minor(m, 1, 3);
    s32 o5 = Minor(m, 2, 3);
    s32 x  = m->m[2][0];
    s32 y  = m->m[2][1];
    s32 z  = m->m[2][2];
    o[0]   = o0;
    o[1]   = o1;
    o[2]   = o2;
    o[3]   = o3;
    o[4]   = o4;
    o[5]   = o5;
    v->x   = x;
    v->y   = y;
    v->z   = z;
    return (s32) (((s64) o0 * z - (s64) o1 * y + (s64) o3 * x + 0x800) >> 12);
}
