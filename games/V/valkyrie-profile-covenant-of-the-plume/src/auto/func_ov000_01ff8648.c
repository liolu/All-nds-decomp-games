/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    s32 x, y, z, w;
} Vec4;
typedef struct {
    s32 m[4][4];
} Mtx;
void func_ov000_01ff8648(Vec4 *v, const Mtx *m) {
    s32 x = v->x;
    s32 y = v->y;
    s32 z = v->z;
    s32 w = v->w;
    v->x  = (s32) (((s64) m->m[0][0] * x + (s64) m->m[0][1] * y + (s64) m->m[0][2] * z + (s64) m->m[0][3] * w + 0x800) >> 12);
    v->y  = (s32) (((s64) m->m[1][0] * x + (s64) m->m[1][1] * y + (s64) m->m[1][2] * z + (s64) m->m[1][3] * w + 0x800) >> 12);
    v->z  = (s32) (((s64) m->m[2][0] * x + (s64) m->m[2][1] * y + (s64) m->m[2][2] * z + (s64) m->m[2][3] * w + 0x800) >> 12);
    v->w  = (s32) (((s64) m->m[3][0] * x + (s64) m->m[3][1] * y + (s64) m->m[3][2] * z + (s64) m->m[3][3] * w + 0x800) >> 12);
}
