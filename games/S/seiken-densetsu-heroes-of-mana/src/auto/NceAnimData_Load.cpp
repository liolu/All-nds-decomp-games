/* compiler: 2.0/sp1p5 -flag no-opt_arithtransformation */
#include "m2c.h"

extern "C" s32 DataStream_ReadS32(void *);
extern "C" s32 DataStream_ReadBytes(void *, s32);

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

extern "C" void NceAnimData_Load(O *o, void *w) {
    s32 n0 = DataStream_ReadS32(w);
    s32 n1 = DataStream_ReadS32(w);
    s32 p0 = DataStream_ReadBytes(w, n0);
    s32 p1 = DataStream_ReadBytes(w, n1);
    Span t0(p0, n0);
    Span t1(p1, n1);
    SetS(&o->a, t0);
    SetS(&o->b, t1);
}
