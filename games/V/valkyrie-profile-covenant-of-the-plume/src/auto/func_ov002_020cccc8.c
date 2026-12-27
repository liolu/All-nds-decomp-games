/* compiler: 2.0/sp2p2 */
/* run s32 n; Ent *e; s32 i; */
#include "m2c.h"
typedef struct {
    u8 p[0x74];
    u16 id;
    u8 q[0x110 - 0x76];
    u8 kind;
    u8 r;
    u8 state;
} Target;
typedef struct {
    u8 p[8];
    Target *t;
    u8 q[0x36];
    u8 a;
    u8 b;
    u8 r[2];
    u16 key;
    u8 s[0x38];
} Ent;
typedef struct {
    u8 p[0x26d];
    u8 n1;
    u8 n2;
    u8 q[0x294 - 0x26f];
    Ent e1[5];
    Ent e2[5];
} Self;
typedef struct {
    u8 p[0x28];
    void *m;
} Battle;
extern Battle *data_020bd660;
s32 func_ov002_020eb7d4(u16 a, Target *t);
u8 func_ov002_020d9ec8(void *m, u16 id);
static inline Battle *B(s32 p) {
    return *(Battle **) p;
}
static inline void Run(Ent *e, s32 n) {
    s32 i = 0;
    if (i < n) {
        Battle **g = &data_020bd660;
        do {
            Target *t = e[i].t;
            if (t != 0 && t->state == 2) {
                if (func_ov002_020eb7d4(e->key, t) == 1) {
                    e[i].a = func_ov002_020d9ec8((*g)->m, t->id);
                    if (t->kind == 7) {
                        e[i].a = func_ov002_020d9ec8((*g)->m, t->id);
                    }
                    e[i].b = e[i].a;
                }
            }
            i++;
        } while (i < n);
    }
}
void func_ov002_020cccc8(Self *self, s32 side) {
    s32 n;
    Ent *e;
    s32 i;
    if (side == 1) {
        n = self->n1;
        e = self->e1;
    } else {
        n = self->n2;
        e = self->e2;
    }
    Run(e, n);
}
