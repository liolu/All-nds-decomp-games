/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    s32 m[4][3];
} Mtx43;

typedef struct {
    s32 m[4][4];
} Mtx44;

typedef struct {
    u32 unk0;
    u32 unk4;
    Mtx44 proj;
} G3dState;

extern G3dState data_021543a4;
extern Mtx43 data_021543f0;

void func_020f47bc(s32 *, s32 *, s32 *, s32 *);
void func_020fe090(Vec *, Mtx43 *, Vec *);
void func_020feb20(s32);
s64 func_020feb98(void);

static inline s32 FX_MulInv(s64 inv, s32 v) {
    return (s32) ((inv * v + 0x80000000LL) >> 32);
}

s32 func_0208b1e8(Vec *arg0, s32 *arg1, s32 *arg2) {
    Vec v;
    s32 x1;
    s32 y1;
    s32 x2;
    s32 y2;
    Mtx44 *m = &data_021543a4.proj;
    s32 dy;
    s32 dx;
    s32 result;
    s32 w;
    s64 inv;
    s32 y;
    s32 x;

    func_020fe090(arg0, &data_021543f0, &v);
    w = (s32) (((s64) v.x * m->m[0][3] + (s64) v.y * m->m[1][3] + (s64) v.z * m->m[2][3]) >> 12);
    w += m->m[3][3];
    func_020feb20(w);
    x = (s32) (((s64) v.x * m->m[0][0] + (s64) v.y * m->m[1][0] + (s64) v.z * m->m[2][0]) >> 12);
    x += m->m[3][0];
    y = (s32) (((s64) v.x * m->m[0][1] + (s64) v.y * m->m[1][1] + (s64) v.z * m->m[2][1]) >> 12);
    y += m->m[3][1];
    inv = func_020feb98();
    x   = (FX_MulInv(inv, x) + 0x1000) / 2;
    y   = (FX_MulInv(inv, y) + 0x1000) / 2;
    if (x < 0 || y < 0 || x > 0x1000 || y > 0x1000) {
        result = -1;
    } else {
        result = 0;
    }
    func_020f47bc(&x1, &y1, &x2, &y2);
    dx    = x2 - x1;
    dy    = y2 - y1;
    *arg1 = x1 + ((x * dx + 0x800) >> 12);
    *arg2 = 0xBF - y1 - ((y * dy + 0x800) >> 12);
    return result;
}
