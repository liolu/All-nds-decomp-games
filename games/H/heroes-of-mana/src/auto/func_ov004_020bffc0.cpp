/* compiler: 2.0/sp1p5 -flag no-opt_arithtransformation */
#include "m2c.h"

extern "C" s32 func_ov004_020b9d08(void *);
extern "C" s32 func_ov004_020b9d30(void *, s32);

struct Span {
    s32 p;
    s32 n;
    s32 c;
    Span() {}
    Span(s32 a, s32 b) :
        p(a),
        n(b) {}
};

struct O {
    s32 p0;
    s32 p4;
    Span a;
    Span b;
};

static inline void SetS(Span *d, const Span &s) {
    d->p = s.p;
    d->n = s.n;
}

extern "C" void func_ov004_020bffc0(O *o, void *w) {
    s32 n0 = func_ov004_020b9d08(w);
    s32 n1 = func_ov004_020b9d08(w);
    s32 p0 = func_ov004_020b9d30(w, n0);
    s32 p1 = func_ov004_020b9d30(w, n1);
    Span t0(p0, n0);
    Span t1(p1, n1);
    SetS(&o->a, t0);
    SetS(&o->b, t1);
}
