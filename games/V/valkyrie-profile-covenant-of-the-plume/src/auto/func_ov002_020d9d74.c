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
    R14 rows[1];
} G;
typedef struct {
    u8 pad[0xFBC];
    u8 *t;
    u16 *t2;
} O;
typedef struct {
    u16 o[0x200];
    u8 d[1];
} T;
R14 *func_ov002_020d9d74(O *o, s32 a, s32 b) {
    T *t;
    u16 k;
    R14 *r;
    s32 ofs;
    int i;
    G *g;
    u16 n;
    t = (T *) o->t2;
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
