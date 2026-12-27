/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u8 b[0x20];
} R20;
typedef struct {
    u8 b[0x14];
} R14;
typedef struct {
    u16 n[2];
} E;
typedef struct {
    u8 a[0x10];
    E e[4];
    R20 rows[1];
} G;
typedef struct {
    u8 pad[0xFBC];
    u8 *t;
    u16 *t2;
} O;
typedef struct {
    s32 o[0x300];
    u8 d[1];
} T;
R20 *func_ov002_020d9d14(O *o, s32 a, s32 b) {
    int i;
    T *t;
    R20 *r;
    s32 ofs;
    u16 n;
    u16 k;
    G *g;
    t = (T *) o->t;
    n = (u16) (b + 1);
    a = t->o[a];
    g = (G *) (t->d + a);
    k = 0;

    for (i = 0; i < n; i++) {
        u16 v = g->e[(u16) i].n[0];
        r     = &g->rows[k];
        k += v;
    }
    return r;
}
