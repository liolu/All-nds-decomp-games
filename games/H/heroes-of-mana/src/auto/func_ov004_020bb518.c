/* compiler: 2.0/sp1p5 */
/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct {
    u16 t;
    s32 a;
    s32 b;
} E;
typedef struct {
    s32 p0;
    s32 cap;
    s32 n;
    E *d;
} V;
s32 func_ov004_020bb654(V *, s32);
E *func_0202f470(s32);
void func_0202f49c(E *);
void func_ov004_020bb518(V *v, s32 a, s32 b) {
    s32 idx;
    E *nd;
    s32 cnt;
    E *s, *d;
    s32 n, i, j;
    E *d2, *s2;
    idx = func_ov004_020bb654(v, b);
    if (idx < 0) {
        return;
    }
    if (idx > v->n) {
        return;
    }
    if (v->cap < v->n + 1) {
        s32 nc = v->cap + (v->cap >> 1);
        if (nc <= v->n + 1) {
            nc = v->n + 1;
        }
        nd = func_0202f470(nc * 12);
        n  = v->n;
        s  = v->d;
        d  = nd;
        for (i = 0; i < n; i++) {
            E *sp = s++;
            E *dp = d++;
            dp->t = sp->t;
            dp->a = sp->a;
            dp->b = sp->b;
        }
        func_0202f49c(v->d);
        v->cap = nc;
        v->d   = nd;
    }
    cnt = v->n - idx;
    {
        s32 cm = cnt - 1;
        s32 ip = idx + 1;
        nd     = v->d;
        d2     = nd + ip;
        s2     = nd + idx;
        s2     = s2 + cm;
        d2     = d2 + cm;
    }
    for (j = 0; j < cnt; j++) {
        E *sp = s2--;
        E *dp = d2--;
        dp->t = sp->t;
        dp->a = sp->a;
        dp->b = sp->b;
    }
    {
        E *e = &v->d[idx];
        e->t = 1;
        e->a = a;
        e->b = b;
    }
    v->n = v->n + 1;
}
