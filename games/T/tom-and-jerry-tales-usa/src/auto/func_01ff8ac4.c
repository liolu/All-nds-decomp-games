#include "m2c.h"

typedef struct {
    s32 x, y, z;
} VecFx32;

typedef struct {
    VecFx32 n;
    s32 d;
} ColPlane;

extern void func_0204b924(const VecFx32 *a, const VecFx32 *b, VecFx32 *ab);
extern void func_0204b8f0(const VecFx32 *a, const VecFx32 *b, VecFx32 *ab);
extern s32 func_0204b958(const VecFx32 *a, const VecFx32 *b);
extern s32 func_0204b754(s32 numer, s32 denom);
extern void func_02039ce4(const VecFx32 *v, VecFx32 *out, s32 s);

s32 func_01ff8ac4(VecFx32 *p, VecFx32 *a, VecFx32 *b, VecFx32 *c, ColPlane *plane, VecFx32 *out) {
    VecFx32 ab;
    VecFx32 ac;
    VecFx32 ap;
    VecFx32 bp;
    VecFx32 cp;
    ColPlane pl;
    s32 d1, d2, d3, d4, d5, d6;
    s64 vc, vb, va;
    s32 v, w;

    pl = *plane;
    func_0204b924(b, a, &ab);
    func_0204b924(c, a, &ac);
    func_0204b924(p, a, &ap);
    d1 = func_0204b958(&ab, &ap);
    d2 = func_0204b958(&ac, &ap);
    if (d1 <= 0 && d2 <= 0) {
        *out = *a;
        return 0;
    }
    func_0204b924(p, b, &bp);
    d3 = func_0204b958(&ab, &bp);
    d4 = func_0204b958(&ac, &bp);
    if (d3 >= 0 && d4 <= d3) {
        *out = *b;
        return 0;
    }
    vc = ((s64) d1 * d4 >> 12) - ((s64) d3 * d2 >> 12);
    if (vc <= 0 && d1 >= 0 && d3 <= 0) {
        v = func_0204b754(d1, d1 - d3);
        func_02039ce4(&ab, out, v);
        func_0204b8f0(a, out, out);
        return 0;
    }
    func_0204b924(p, c, &cp);
    d5 = func_0204b958(&ab, &cp);
    d6 = func_0204b958(&ac, &cp);
    if (d6 >= 0 && d5 <= d6) {
        *out = *c;
        return 0;
    }
    vb = ((s64) d5 * d2 >> 12) - ((s64) d1 * d6 >> 12);
    if (vb <= 0 && d2 >= 0 && d6 <= 0) {
        w = d2 - d6;
        w = func_0204b754(d2, w);
        func_02039ce4(&ac, out, w);
        func_0204b8f0(a, out, out);
        return 0;
    }
    va = ((s64) d3 * d6 >> 12) - ((s64) d5 * d4 >> 12);
    if (va <= 0 && d4 - d3 >= 0 && d5 - d6 >= 0) {
        w = func_0204b754(d4 - d3, (d4 - d3) + (d5 - d6));
        func_0204b924(c, b, out);
        func_02039ce4(out, out, w);
        func_0204b8f0(b, out, out);
        return 0;
    }
    func_02039ce4(&pl.n, &ac, pl.d + func_0204b958(p, &pl.n));
    func_0204b924(p, &ac, out);
    return 1;
}
