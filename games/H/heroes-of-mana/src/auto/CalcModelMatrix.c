/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    s32 m[12];
} Mtx;

typedef struct {
    u8 pad0;
    s8 child;
    s8 next;
    u8 pad3[5];
    s32 sx;
    s32 sy;
    s32 sz;
    s32 rx;
    s32 ry;
    s32 rz;
    s32 tx;
    s32 ty;
    s32 tz;
} Node;

typedef struct {
    u8 pad0[4];
    s32 *t4;
    s32 *t8;
    u16 *tc;
    s32 e[1];
} Tbl;

typedef struct {
    u8 pad0[8];
    u16 cnt;
    u8 pad2[0x14];
    s32 *ids;
    Node *nodes;
    u8 pad3[0x30 - 0x1c - 4 + 0];
} G0;

typedef struct {
    u8 pad0[0x8];
    u16 cnt;
    u8 padA[0x1c - 0xa];
    Node *nodes;
    s32 *ids;
    u8 pad24[0x50 - 0x24];
    Tbl *tbl;
} G;

typedef struct {
    u8 pad[0x14c];
    u32 q;
} Q;

typedef struct {
    u8 pad[0x34];
    u8 *mats;
} M;

extern G *data_ov003_020aea84;
extern Q *data_ov000_0205154c;
extern M *data_ov003_020aea80;

void mtx_Copy(Mtx *, Mtx *);
void mtx_Translate(Mtx *, s32, s32, s32);
void mtx_Scale(Mtx *, s32, s32, s32);
void mtx_RotateX(Mtx *, u16);
void mtx_RotateY(Mtx *, u16);
void mtx_RotateZ(Mtx *, u16);
void mtx_Concat(Mtx *, Mtx *, Mtx *);
void MIi_CpuCopy16(void *, void *, s32);

void CalcModelMatrix(s32 idx, Mtx a, Mtx b) {
    Mtx tmp;
    Mtx sa;
    s32 i9;
    s32 v;
    Mtx sb;
    s32 i;
    Node *n;
    Tbl *t;

    mtx_Copy(&a, &sa);
    mtx_Copy(&b, &sb);
    for (;;) {
        n = data_ov003_020aea84->nodes + idx;
        t = data_ov003_020aea84->tbl;
        if (t != 0) {
            i9 = idx * 9;
            v  = ((s32 *) t)[i9 + 4];
            if ((v & 1) != 0) {
                n->sx = t->t4[((v >> 1) & 0x7FFF) + data_ov000_0205154c->q % (v >> 16)];
            } else {
                n->sx = v >> 1;
            }
            t = data_ov003_020aea84->tbl;
            v = ((s32 *) t)[i9 + 5];
            if ((v & 1) != 0) {
                n->sy = t->t4[((v >> 1) & 0x7FFF) + data_ov000_0205154c->q % (v >> 16)];
            } else {
                n->sy = v >> 1;
            }
            t = data_ov003_020aea84->tbl;
            v = ((s32 *) t)[i9 + 6];
            if ((v & 1) != 0) {
                n->sz = t->t4[((v >> 1) & 0x7FFF) + data_ov000_0205154c->q % (v >> 16)];
            } else {
                n->sz = v >> 1;
            }
            t = data_ov003_020aea84->tbl;
            v = ((s32 *) t)[i9 + 7];
            if ((v & 1) != 0) {
                n->tx = t->t8[((v >> 1) & 0x7FFF) + data_ov000_0205154c->q % (v >> 16)];
            } else {
                n->tx = v >> 1;
            }
            t = data_ov003_020aea84->tbl;
            v = ((s32 *) t)[i9 + 8];
            if ((v & 1) != 0) {
                n->ty = t->t8[((v >> 1) & 0x7FFF) + data_ov000_0205154c->q % (v >> 16)];
            } else {
                n->ty = v >> 1;
            }
            t = data_ov003_020aea84->tbl;
            v = ((s32 *) t)[i9 + 9];
            if ((v & 1) != 0) {
                n->tz = t->t8[((v >> 1) & 0x7FFF) + data_ov000_0205154c->q % (v >> 16)];
            } else {
                n->tz = v >> 1;
            }
            t = data_ov003_020aea84->tbl;
            v = ((s32 *) t)[i9 + 10];
            if ((v & 1) != 0) {
                n->rx = t->tc[((v >> 1) & 0x7FFF) + data_ov000_0205154c->q % (v >> 16)];
            } else {
                n->rx = v >> 1;
            }
            t = data_ov003_020aea84->tbl;
            v = ((s32 *) t)[i9 + 11];
            if ((v & 1) != 0) {
                n->ry = t->tc[((v >> 1) & 0x7FFF) + data_ov000_0205154c->q % (v >> 16)];
            } else {
                n->ry = v >> 1;
            }
            t = data_ov003_020aea84->tbl;
            v = ((s32 *) t)[i9 + 12];
            if ((v & 1) != 0) {
                n->rz = t->tc[((v >> 1) & 0x7FFF) + data_ov000_0205154c->q % (v >> 16)];
            } else {
                n->rz = v >> 1;
            }
        }
        if (n->tx != 0 || n->ty != 0 || n->tz != 0) {
            mtx_Translate(&tmp, n->tx, n->ty, n->tz);
            mtx_Concat(&a, &tmp, &a);
        }
        if (n->rz != 0) {
            mtx_RotateZ(&tmp, n->rz);
            mtx_Concat(&a, &tmp, &a);
            mtx_Concat(&b, &tmp, &b);
        }
        if (n->ry != 0) {
            mtx_RotateY(&tmp, n->ry);
            mtx_Concat(&a, &tmp, &a);
            mtx_Concat(&b, &tmp, &b);
        }
        if (n->rx != 0) {
            mtx_RotateX(&tmp, n->rx);
            mtx_Concat(&a, &tmp, &a);
            mtx_Concat(&b, &tmp, &b);
        }
        if (n->sx != 0x1000 || n->sy != 0x1000 || n->sz != 0x1000) {
            mtx_Scale(&tmp, n->sx, n->sy, n->sz);
            mtx_Concat(&a, &tmp, &a);
        }
        if (n->child != -1) {
            CalcModelMatrix(n->child, a, b);
        }
        for (i = 0; i < data_ov003_020aea84->cnt; i++) {
            if (idx == data_ov003_020aea84->ids[i]) {
                MIi_CpuCopy16(&a, data_ov003_020aea80->mats + i * 0x30, 0x30);
                break;
            }
        }
        idx = n->next;
        if (idx == -1) {
            return;
        }
        mtx_Copy(&sa, &a);
        mtx_Copy(&sb, &b);
    }
}
