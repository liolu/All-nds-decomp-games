/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct Cell {
    s16 x;
    s16 y;
    s8 f4;
    u8 p[3];
};
struct Seq {
    Cell *cells;
    s32 count;
};
struct Rec {
    s32 a;
    s32 b;
    Seq *seq;
};
struct Anim {
    u8 p0[8];
    Rec *recs;
    u8 idx;
    u8 fd;
    u8 cur;
    u8 pf[5];
    s16 f14;
    Cell *cell() {
        return &recs[cur].seq->cells[idx];
    }
};
struct Flag {
    u16 b0 : 4;
    u16 b4 : 1;
    u16 b5 : 11;
};
struct Pos {
    u8 p0[2];
    u8 x;
    u8 y;
    u8 p4[4];
};
struct G;
static inline Pos *P(G *g, s32 i);
struct G {
    u8 p0[0xfe0];
    s8 fe0;
    u8 p1[0x6170 - 0xfe1];
    Pos pos[1];
    u8 p2[0x780c - 0x6178];
    s32 f7808;
    u8 p3[0x7838 - 0x780c];
    s8 mode;
    u8 p4[3];
    s32 f783c;
};
static inline Pos *P(G *g, s32 i) {
    return &g->pos[i];
}
struct A {
    u8 p0[0x1d];
    s8 f1d;
    u8 p1[0x84 - 0x1e];
    Anim *anim;
};
static inline Flag *F(G *g, s32 off) {
    return (Flag *) ((u8 *) g + off);
}
extern "C" {
extern G *data_021c0e20;
extern s32 func_020a0f58(s32);
extern void func_020ea1d4(A *, s32);
extern void func_020ea10c(A *, s32);
extern void func_020ea144(A *, s32);
extern void func_020ea464(A *, s32);
extern void func_020ea334(A *, s32);
extern void func_02004bc4(void *, s32);
extern s8 *func_020ea090(A *);
extern void func_020ea5a0(A *, s32, s32);
extern void func_020ea694(A *, s32);

s32 func_020c1f4c(A *self) {
    s32 id;
    s32 x;
    s32 y;
    if (func_020a0f58(0x83) <= 1 || func_020a0f58(0x83) > 3) {
        return 0;
    }
    Anim *an = self->anim;
    G *g     = data_021c0e20;
    switch (g->mode) {
        case 1:
            if (g->f7808 == 0) {
                return 0;
            }
            id = -1;
            x  = 0x1c2;
            y  = 0x21a;
            break;
        case 2:
            if (g->f7808 == 0) {
                return 0;
            }
            id = -1;
            x  = 0x1f4;
            y  = 0x21a;
            break;
        case 3:
            if (!F(g, 0x6208)->b4) {
                return 0;
            }
            id = 0x30;
            x  = 0x168;
            y  = 0x60;
            break;
        case 4:
            if (!F(g, 0x620c)->b4) {
                return 0;
            }
            id = 0x30;
            x  = 0x1d0;
            y  = 0x58;
            break;
        case 5:
            if (!F(g, 0x6210)->b4) {
                return 0;
            }
            id = 0x30;
            x  = 0x1c6;
            y  = 0x82;
            break;
        case 6:
            if (!F(g, 0x6214)->b4) {
                return 0;
            }
        case 7:
            if (!F(g, 0x6218)->b4) {
                return 0;
            }
            id = 0x32;
            x  = 0x1c6;
            y  = 0x82;
            break;
        case 8: {
            s32 n = g->f783c - 0x41;
            id    = 1;
            x     = (g->pos[n].x + 4) * 16;
            y     = (g->pos[n].y + 6) * 16 - 8;
            break;
        }
        case 9: {
            s32 n = g->f783c - 0x41;
            id    = 1;
            x     = (g->pos[n].x + 5) * 16;
            y     = (g->pos[n].y + 6) * 16 - 8;
            break;
        }
        case 10:
            id = 1;
            x  = (((u8 *) g)[0x61ee] + 3) * 16;
            y  = (((u8 *) g)[0x61ef] + 5) * 16 - 8;
            break;
        case 11:
            id = 1;
            x  = (((u8 *) g)[0x61fe] + 3) * 16;
            y  = (((u8 *) g)[0x61ff] + 5) * 16 - 8;
            break;
        case 12:
            id = 1;
            x  = (((u8 *) g)[0x6202] + 3) * 16;
            y  = (((u8 *) g)[0x6203] + 5) * 16 - 8;
            break;
        case 13:
            id = 1;
            x  = (((u8 *) g)[0x61f2] + 3) * 16;
            y  = (((u8 *) g)[0x61f3] + 5) * 16 - 8;
            break;
        case 14:
            id = 1;
            x  = (((u8 *) g)[0x61f6] + 3) * 16;
            y  = (((u8 *) g)[0x61f7] + 5) * 16 - 8;
            break;
        case 15:
            id = 1;
            x  = (((u8 *) g)[0x61fa] + 3) * 16;
            y  = (((u8 *) g)[0x61fb] + 5) * 16 - 8;
            break;
        case 16:
            id = 5;
            x  = 0xb0;
            y  = 0x70;
            break;
        case 17:
            id = 1;
            x  = (((u8 *) g)[0x621e] + 2) * 16;
            y  = (((u8 *) g)[0x621f] + 4) * 16 - 8;
            break;
        case 18:
            x  = 0;
            y  = 0;
            id = 1;
            break;
        default:
            return 0;
    }
    func_020ea1d4(self, id);
    an->idx = 0;
    an->fd  = an->recs[an->cur].seq->count;
    if (an->cell()->x == -0x80 && an->cell()->y == -0x80) {
        an->cell()->x = x;
        an->cell()->y = y;
    }
    func_020ea10c(self, an->cell()->x);
    func_020ea144(self, an->cell()->y);
    if (an->cell()->f4 == 4) {
        func_020ea464(self, 2);
    } else {
        func_020ea464(self, an->cell()->f4);
    }
    if (id == data_021c0e20->fe0) {
        func_020ea334(self, 1);
        func_02004bc4((u8 *) self + 0x10, 1);
        func_020ea5a0(self, 1, func_020ea090(self)[5]);
        func_020ea694(self, 3);
        self->f1d = 2;
    }
    an->f14 = 0;
    return 1;
}
}
