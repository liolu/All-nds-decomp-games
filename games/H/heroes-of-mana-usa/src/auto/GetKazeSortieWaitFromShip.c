/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct {
    u32 b0 : 1;
    u32 pad : 31;
    u32 a : 4;
    u32 pad1 : 2;
    u32 c : 2;
    u32 pad2 : 24;
    u8 pad3[0x1C];
    s32 f24;
    u8 pad4[0x34 - 0x28];
} U;
typedef struct {
    u32 k : 4;
    u32 pad : 28;
    u16 lo;
    u16 hi;
} E;
typedef struct {
    u8 pad[0x21C];
    E e[9];
    u8 pad2[0x2D0 - 0x21C - 72];
} S;
typedef struct {
    u8 pad[0x24];
    U *u;
    S *s;
} G;
extern G *data_0203673c;

s32 GetKazeSortieWaitFromShip(s32 ship) {
    U *u  = data_0203673c->u;
    s32 n = 0;
    s32 i;
    E *e;
    G *g;
    for (i = 0; i < 0x58; i++, u++) {
        if (u->b0 && ship == u->a && u->c == 3 && u->f24 != 0) {
            n++;
        }
    }
    g = data_0203673c;
    e = g->s[ship].e;
    for (i = 0; i < 9; i++, e++) {
        if (e->k == 3 && g->s[ship].e[i].lo >= g->s[ship].e[i].hi) {
            n++;
        }
    }
    return n;
}
