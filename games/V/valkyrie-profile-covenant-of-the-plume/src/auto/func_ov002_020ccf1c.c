/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u8 p[0x112];
    u8 state;
} Target;
typedef struct {
    u8 p[4];
    u8 key;
    u8 q[3];
    Target *t;
    u8 r[0x74];
} Ent;
typedef struct {
    u16 n;
    u8 ids[10];
} List;
typedef struct {
    u8 p[0x26d];
    u8 n1;
    u8 n2;
    u8 q[0x294 - 0x26f];
    Ent e1[5];
    Ent e2[5];
    u8 r[0xc52 - 0x794];
    List list;
} Self;
static inline s32 Add(List *l, u8 id) {
    s32 k;
    s32 n = l->n;
    for (k = 0; k < n; k++) {
        if (id == l->ids[k]) {
            break;
        }
    }
    if (k == n) {
        l->ids[k] = id;
        l->n++;
        return 1;
    }
    return 0;
}
s32 func_ov002_020ccf1c(Self *self, u8 id) {
    s32 res = 0;
    s32 n;
    Ent *e;
    s32 o;
    s32 i;
    for (o = 0; o < 2; o++) {
        if (o == 0) {
            n = self->n2;
            e = self->e2;
        } else {
            n = self->n1;
            e = self->e1;
        }
        for (i = 0; i < n; i++) {
            if (id == e[i].key && e[i].t->state == 2) {
                List *l = &self->list;
                {
                    s32 k;
                    s32 n2 = l->n;
                    for (k = 0; k < n2; k++) {
                        if (id == l->ids[k]) {
                            break;
                        }
                    }
                    if (k == n2) {
                        l->ids[k] = id;
                        l->n++;
                        res = 1;
                    }
                }
            }
        }
    }
    return res;
}
