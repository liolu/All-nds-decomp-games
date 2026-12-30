/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 v;
} F;

typedef struct {
    u8 unk_0[4];
    s32 s4;
    s32 s8;
    s32 sc;
    s32 s10;
    s32 s14;
    s32 s18;
    s32 s1c;
    s32 s20;
    s32 s24;
} Seg;

typedef struct {
    u8 unk_0[4];
    Seg *seg;
    s32 idx;
    s32 res;
} Obj;

void Fx32_DivTo(F *, F *, s32);
void Fx32_Lerp(F *, F, F, F);

void EnvelopeFCurvePlayer_Update(Obj *o) {
    Seg *sg;
    s32 i;
    s32 e0;
    s32 e1;
    s32 e2;
    i  = ++o->idx;
    sg = o->seg;
    if (i < (e0 = sg->s8)) {
        F r;
        F b;
        F a;
        F c;
        F t;
        t.v = i << 16;
        a.v = o->seg->sc;
        b.v = o->seg->s4;
        Fx32_DivTo(&c, &t, e0);
        Fx32_Lerp(&r, b, a, c);
        o->res = r.v;
    } else if (i < (e1 = sg->s10)) {
        F r;
        F b;
        F a;
        F c;
        F t;
        t.v = (i - e0) << 16;
        a.v = o->seg->s14;
        b.v = o->seg->sc;
        Fx32_DivTo(&c, &t, e1 - e0);
        Fx32_Lerp(&r, b, a, c);
        o->res = r.v;
    } else if (i < (e2 = sg->s18)) {
        F r;
        F b;
        F a;
        F c;
        F t;
        t.v = (i - e1) << 16;
        a.v = o->seg->s1c;
        b.v = o->seg->s14;
        Fx32_DivTo(&c, &t, e2 - e1);
        Fx32_Lerp(&r, b, a, c);
        o->res = r.v;
    } else {
        F r;
        F b;
        F a;
        F c;
        F t;
        s32 e3 = sg->s20;
        t.v    = (i - e2) << 16;
        a.v    = o->seg->s24;
        b.v    = o->seg->s1c;
        Fx32_DivTo(&c, &t, e3 - e2);
        Fx32_Lerp(&r, b, a, c);
        o->res = r.v;
    }
}
