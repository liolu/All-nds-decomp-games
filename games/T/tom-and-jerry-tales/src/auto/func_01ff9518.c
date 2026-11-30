#include "m2c.h"

typedef struct {
    s32 x, y, z;
} VecFx32;

typedef struct {
    VecFx32 n;
    s32 d;
} ColPlane;

typedef struct {
    u8 unk0[0x30];
    ColPlane plane;
    u8 unk40[4];
    u16 vtx[3];
    u16 attr;
    u16 flag;
    u16 pad;
} ColTri;

typedef struct {
    u8 unk0[8];
    ColTri *tris;
    VecFx32 *verts;
} ColMesh;

typedef struct {
    ColPlane plane;
    VecFx32 pos;
    VecFx32 dir;
    s32 dist;
    u16 idx;
    u16 attr;
} ColHit;

typedef struct {
    u16 tested;
    u16 count;
    u16 unk4;
    u16 unk6;
    u16 flagged;
} ColState;

extern ColState data_020a0b78;
extern ColHit data_020a0b88[];
extern ColMesh *data_027e0080;

extern s32 func_01ff8ac4(VecFx32 *pos, VecFx32 *a, VecFx32 *b, VecFx32 *c, ColPlane *plane, VecFx32 *out);
extern void VEC_Subtract(const VecFx32 *a, const VecFx32 *b, VecFx32 *ab);
extern s32 VEC_DotProduct(const VecFx32 *a, const VecFx32 *b);
extern void VEC_Normalize(const VecFx32 *src, VecFx32 *dst);

static inline s32 FX_Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

s32 func_01ff9518(VecFx32 *pos, s32 radius, VecFx32 *out) {
    ColTri tri;
    ColHit list[20];
    VecFx32 near;
    VecFx32 dir;
    VecFx32 diff;
    VecFx32 v0;
    VecFx32 v1;
    VecFx32 v2;
    s32 rr;
    s32 best;
    s32 t;
    u16 i;
    u16 n;
    s32 d2;
    u16 k;
    u8 inside;
    ColHit *e;
    s32 dd;
    u16 j;
    rr                                         = FX_Mul(radius, radius);
    best                                       = 0;
    n                                          = ((ColState *) (s32) &data_020a0b78)->count;
    ((ColState *) (s32) &data_020a0b78)->count = 0;
    for (i = 0; i < n; i++) {
        tri = data_027e0080->tris[data_020a0b88[i].idx];
        if (tri.flag != 0) {
            data_020a0b78.flagged++;
        }
        tri.flag = 1;
        data_020a0b78.tested++;
        v0     = data_027e0080->verts[tri.vtx[0]];
        v1     = data_027e0080->verts[tri.vtx[1]];
        v2     = data_027e0080->verts[tri.vtx[2]];
        inside = (u8) func_01ff8ac4(pos, &v0, &v1, &v2, &tri.plane, &near);
        VEC_Subtract(pos, &near, &diff);
        d2 = VEC_DotProduct(&diff, &diff);
        if (best == 0) {
            *out = near;
            best = d2;
        }
        if (best - d2 >= 0) {
            *out = near;
            best = d2;
        }
        if (d2 <= rr && d2 > 0) {
            u16 cnt;
            t = VEC_DotProduct(&near, &tri.plane.n);
            if (inside) {
                dir = tri.plane.n;
            } else {
                VEC_Normalize(&diff, &dir);
            }
            dd  = VEC_DotProduct(&diff, &dir);
            cnt = data_020a0b78.count;
            j   = 0;
            goto check;
        next:
            if (dd < list[j].dist) {
                goto done;
            }
            j++;
        check:
            if (j < data_020a0b78.count) {
                goto next;
            }
        done:
            if (j < 20) {
                for (k = cnt; k >= j + 1 && k < 20; k--) {
                    list[k] = list[k - 1];
                }
                e          = &list[j];
                e->plane   = tri.plane;
                e->plane.d = t;
                e->dir     = dir;
                e->pos     = near;
                e->dist    = dd;
                e->attr    = tri.attr;
                e->idx     = list[i].idx;
                if (cnt < 20) {
                    data_020a0b78.count++;
                }
            }
        }
    }
    for (j = 0; j < data_020a0b78.count; j++) {
        data_020a0b88[j] = list[j];
    }
    return best;
}
