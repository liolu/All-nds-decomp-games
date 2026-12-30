/* near start: 8 diffs with profile "2.0/sp1p5" */
#include "m2c.h"

typedef struct Obj_ {
    s32 (*f0)(void);
    s32 (*f1)(void);
    s32 (*f2)(void *);
} VT;

typedef struct {
    VT *vt;
} Obj;

typedef struct {
    Obj *o;
    s32 ref;
} Pair;

typedef struct {
    s32 pad0;
    s32 cap;
    s32 size;
    Pair *data;
} Vec;

Obj *MSL_OperatorNew(s32);
Pair *MSL_OperatorNewArray(s32);
void MSL_OperatorDeleteArray(Pair *);
Obj *BattleUnit_Construct(Obj *, s32, s32);

Obj *BattleUnitPool_Acquire(Vec *v, s32 id, s32 arg) {
    s32 i;
    Obj *o;
    s32 need;
    s32 ncap;
    Pair *nd;
    Pair *src;
    Pair *dst;
    s32 n;
    s32 j;
    s32 sz;
    Pair *e;
    Pair *t;
    Pair *u;
    Obj *x;
    Pair *d;

    for (i = 0; i < v->size; i++) {
        if (id == v->data[i].o->vt->f2(v->data[i].o)) {
            e      = v->data + i;
            e->ref = e->ref + 1;
            return v->data[i].o;
        }
    }
    o = MSL_OperatorNew(0xc0);
    if (o != 0) {
        o = BattleUnit_Construct(o, id, arg);
    }
    need = v->size + 1;
    if (v->cap < need) {
        ncap = v->cap + (v->cap >> 1);
        if (ncap <= need) {
            ncap = need;
        }
        nd  = MSL_OperatorNewArray(ncap * 8);
        n   = v->size;
        dst = nd;
        src = v->data;
        j   = 0;
        if (n > 0) {
            do {
                t = src;
                x = src->o;
                src++;
                u      = dst;
                dst->o = x;
                dst++;
                j++;
                u->ref = t->ref;
            } while (j < n);
        }
        MSL_OperatorDeleteArray(v->data);
        v->cap  = ncap;
        v->data = nd;
    }
    sz      = v->size;
    v->size = sz + 1;
    d       = v->data;
    d[sz].o = o;
    d       = &d[sz];
    d->ref  = 1;
    return o;
}
