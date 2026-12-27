/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
typedef struct {
    u8 p[0x10];
    s32 id;
    u8 q[4];
    s8 key[4];
    s8 val[4];
} Ent;
typedef struct {
    u8 p[0x2c];
    Ent a[4];
    Ent b[4];
} S;
typedef struct {
    u8 p[0xcc];
    s32 fcc;
} Obj;
typedef struct {
    u8 p[0x26d];
    u8 na;
    u8 nb;
} Bt;
typedef struct {
    u8 p[0xa60];
    Bt *b;
} Game;
extern Game data_020bcc00;
s32 func_ov002_020e9da0(S *self, s32 key, s32 side, Obj *o) {
    s32 ret = 0;
    s32 n;
    Ent *e;
    if (o != 0) {
        s32 id = o->fcc;
        if (side == 1) {
            e = self->a;
            n = data_020bcc00.b->na;
        } else {
            e = self->b;
            n = data_020bcc00.b->nb;
        }
        for (int i = 0; i < n; i++) {
            s32 cur = e[i].id;
            if (cur == id) {
                for (int j = 0; j < 4; j++) {
                    if (key == e[i].key[j]) {
                        ret = e[i].val[j];
                        break;
                    }
                }
            }
        }
    }
    return ret;
}
}
