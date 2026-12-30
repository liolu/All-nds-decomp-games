/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 f0 : 3;
    u32 kind : 3;
    u32 val : 12;
    u32 k2 : 3;
    u32 v2 : 11;
    u16 mask;
    u16 bits;
} Ent8;

typedef struct {
    u8 pad0[8];
    u32 pad8 : 10;
    u32 cls : 4;
    u32 pad9 : 18;
    u16 h0c;
    u16 pad1;
    u16 h10;
    u8 pad2[14];
} Row;

typedef struct {
    u32 w0 : 9;
    u32 w1 : 9;
    u32 nx : 9;
    u32 w2 : 5;
} Next;

typedef struct {
    u8 pad[0xc];
    u16 h0c;
    u16 pad2;
    u32 cls;
    u16 h10;
    u16 pad3;
    u32 nx;
} Row2;

typedef struct {
    u8 pad[4];
    Row *rows;
    u8 *nodes;
    Ent8 *ents;
} G;

typedef struct {
    u32 a : 2;
    u32 id : 9;
    u32 b : 21;
    u32 n : 4;
    u32 rest : 15;
    u32 sign : 1;
    u32 v : 6;
    u32 w : 4;
    u32 r : 2;
    u8 pad[4];
    u8 idx[3];
    u8 b0f;
    u16 h10;
    u16 h12;
    u16 h14;
    u8 pad2[0x18];
    u16 h2e;
    u32 w30;
} U;

typedef struct {
    u8 pad[0x10];
    u32 nx : 9;
    u32 rest : 23;
} Node;

extern G *data_02038538;

void Units_RecalcEquipStats(U *u, s32 arg1) {
    s32 i;
    s32 j;
    s32 a;
    s32 b;
    s32 d;
    u32 m;
    u32 acc;
    u32 k;
    u32 cur;
    u32 nn;
    G *g;
    Ent8 *e;
    Row *row;
    s32 sh;
    u32 bits;
    s32 c;

    if (u->n >= 4) {
        return;
    }
    d   = 0;
    c   = 0;
    b   = 0;
    a   = 0;
    m   = 0;
    acc = 0;
    g   = data_02038538;
    for (i = 0; i < 3; i++) {
        k = u->idx[i];
        if (k != 0) {
            e = (Ent8 *) ((u8 *) g->ents + 8) + k;
            switch (e->kind) {
                case 0:
                    break;
                case 1:
                    a += e->val;
                    break;
                case 2:
                    b += e->val;
                    break;
                case 3:
                    c -= e->val;
                    break;
                case 4:
                    d += e->val;
                    break;
            }
            switch (e->k2) {
                case 1:
                    a -= e->v2;
                    break;
                case 2:
                    b -= e->v2;
                    break;
                case 3:
                    c += e->v2;
                    break;
            }
            m |= e->mask;
            bits = e->bits;
            for (j = 0, sh = 0; j < 16; sh += 2, j++) {
                if (bits & (1 << j)) {
                    acc += 1 << sh;
                }
            }
        }
    }
    if (c < 0) {
        u->sign = 1;
    } else {
        u->sign = 0;
    }
    if (c < 0) {
        c = -c;
    }
    u->v   = c;
    u->w   = d;
    u->b0f = b;
    u->h2e = m;
    u->w30 = acc;
    row    = (Row *) ((u8 *) data_02038538->rows + u->id * 32);
    u->h12 = a + *(u16 *) ((u8 *) row + 0xc);
    if (arg1 != 0) {
        u->h10 = u->h12;
    }
    if (data_02038538->rows[u->id].cls == 5) {
        cur = data_02038538->rows[u->id].h10;
        nn  = u->w;
        if (nn != 0) {
            Node *tab = (Node *) (data_02038538->nodes + 8);
            do {
                k = tab[cur].nx;
                if (k == 0) {
                    break;
                }
                cur = k;
            } while (--nn != 0);
        }
        u->h14 = cur;
    }
}
