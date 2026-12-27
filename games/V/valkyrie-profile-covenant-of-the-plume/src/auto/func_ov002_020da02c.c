/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u16 id;
    u8 p[3];
    u8 v[11];
} It;
typedef struct {
    u8 a[3];
    u8 m[2];
} T5;
typedef struct {
    u8 p[0xFC4];
    It *l;
} H;
extern T5 data_ov002_020f06f8[];
s32 func_ov002_020da02c(H *h, s32 id, s32 k, s32 n) {
    s32 i;
    T5 *t;
    It *e;
    s32 s2;
    s32 s;
    It *p;
    s8 o[3];
    p = h->l;
    e = 0;
    if (p) {
        for (i = 0; i < 0x299; i++, p++) {
            e = p;
            if (p->id == id) {
                break;
            }
        }
    }
    t = &data_ov002_020f06f8[n];
    if (t->a[0] == 1) {
        s  = 0;
        s2 = 4;
    } else {
        s  = 4;
        s2 = 0;
    }
    o[0] = (t->m[0] & e->v[t->a[0]]) >> s;
    o[1] = (t->m[1] & e->v[t->a[1]]) >> s2;
    o[2] = (t->m[0] & e->v[t->a[2]]) >> s;
    return o[k];
}
