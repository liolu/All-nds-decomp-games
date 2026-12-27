/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u32 o[9];
} Res;
typedef struct {
    Res *res;
    u8 *e;
    u8 *f;
    u8 *l[8];
    u8 p[2];
    u8 n;
    u8 q;
} Slot;
typedef struct {
    u8 p[0x3C4];
    Slot s[4];
} O;
typedef struct {
    u8 p[0xA60];
    void *src;
} Glob;
extern Glob data_020bcc00;
Res *func_ov002_020ccd80(void *, s32, s32);
static inline void *Sub(Res *r, s32 i) {
    return r->o[i] ? (u8 *) r + r->o[i] : 0;
}
void func_ov002_020d9984(O *o, s32 k, s32 id) {
    s32 i, n;
    Res *r      = func_ov002_020ccd80(data_020bcc00.src, id, 0);
    o->s[k].res = r;
    o->s[k].e   = (u8 *) r + r->o[0];
    o->s[k].f   = (u8 *) r + r->o[1];
    n           = r->o[0] < 0x30 ? 3 : 7;
    for (i = 0; i < n; i++) {
        if (r->o[i + 1]) {
            u8 *p = (u8 *) r + r->o[i + 1];
            if (p) {
                o->s[k].l[i] = p;
                o->s[k].n++;
            }
        }
    }
}