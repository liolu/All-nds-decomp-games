#include "m2c.h"
typedef struct {
    s32 x, y, z;
} V3;
typedef struct {
    s32 kind;
    V3 *pos;
    V3 *center;
    u8 pad0c[0x14 - 0xC];
    V3 off;
    u8 pad20[0x24 - 0x20];
    u8 shape[4];
} Body;
void func_0204b8f0(V3 *, V3 *, V3 *);
void func_0204b924(V3 *, V3 *, V3 *);
s32 func_0204b958(V3 *, V3 *);
void func_0204b994(V3 *, V3 *, V3 *);
void func_0204ba78(V3 *, V3 *);
void func_02039ce4(V3 *, V3 *, s32);
s32 func_01ff99e8(V3 *, V3 *, s32, void *, V3 *, V3 *);
s32 func_020386c4(V3 *, V3 *, s32, void *, V3 *, V3 *);
static inline s32 FX_Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}
void func_02038edc(Body *a, Body *b, s32 *plane, V3 *point, s32 *depth) {
    V3 pa, pb, d1, d2, n, na, nb, va, vb;
    s32 ra, rb;
    func_0204b8f0(a->pos, &a->off, &va);
    func_0204b8f0(b->pos, &b->off, &vb);
    ra = func_01ff99e8(&vb, &va, a->kind, a->shape, &pa, &na);
    rb = func_020386c4(&va, &vb, b->kind, b->shape, &pb, &nb);
    if (ra > 1 && rb > 1) {
        if (ra == 2 && rb == 2) {
            func_0204b994(&na, &nb, &n);
            if (func_0204b958(&n, &n) == 0) {
                func_0204b924(a->center, b->center, &n);
            }
            func_0204ba78(&n, &n);
        } else {
            func_0204b924(a->center, b->center, &n);
            func_0204ba78(&n, &n);
        }
    } else if (ra == 1) {
        n = na;
    } else {
        n = nb;
    }
    func_0204b924(&pb, &vb, &d1);
    func_0204b924(&pa, &pb, &d2);
    if (func_0204b958(&n, &d1) < 0) {
        func_02039ce4(&n, &n, -0x1000);
    }
    *depth = func_0204b958(&n, &d2);
    if (*depth < 0) {
        *depth = FX_Mul(*depth, -0x1000);
    }
    d2.x = FX_Mul(d2.x, 0x800);
    d2.y = FX_Mul(d2.y, 0x800);
    d2.z = FX_Mul(d2.z, 0x800);
    func_0204b8f0(&pb, &d2, point);
    plane[0] = n.x;
    plane[1] = n.y;
    plane[2] = n.z;
    plane[3] = func_0204b958(&n, point);
}
