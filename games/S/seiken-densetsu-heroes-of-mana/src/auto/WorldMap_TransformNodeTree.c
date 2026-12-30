/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct Mtx {
    s32 m[12];
} Mtx;

typedef struct Node {
    u8 pad0[2];
    s8 c1;
    s8 c2;
    u8 pad4[4];
    u16 rx;
    u16 ry;
    u16 rz;
    u8 pad_e[2];
    s32 sx;
    s32 sy;
    s32 sz;
    s32 tx;
    s32 ty;
    s32 tz;
} Node;

typedef struct N2 {
    u8 pad[0x30];
    u32 rx;
    u8 pad2[8];
    u32 ry;
    u8 pad3[8];
    u32 rz;
    u8 pad4[0x24];
} N2;

typedef struct Mid {
    u8 pad[0x3c];
    N2 *n2;
} Mid;

typedef struct Ctx {
    u32 f0b0 : 1;
    u32 f0b1 : 1;
    u32 rest : 30;
    s32 f4;
    u8 pad8[0xc];
    s32 count;
    s32 *arr;
    u8 pad1c[0x24];
    Node *nodes;
    u8 pad44[8];
    Mid *mid;
} Ctx;

extern s16 data_02032b88[];

extern void WorldMap_CopyMatrix43(Mtx *, Mtx *);
extern void WorldMap_ShiftMatrixUp(Mtx *, s32);
extern void MTX_TransApply43(Mtx *, Mtx *, s32, s32, s32);
extern void MTX_ScaleApply43(Mtx *, Mtx *, s32, s32, s32);
extern void MTX_Concat43(Mtx *, Mtx *, Mtx *);
extern void MTX_RotZ43_(Mtx *, s32, s32);
extern void MTX_RotY43_(Mtx *, s32, s32);
extern void MTX_RotX43_(Mtx *, s32, s32);
extern void G3_LoadMtx43(Mtx *);

void WorldMap_TransformNodeTree(Ctx *c, s32 idx, Mtx a, Mtx b, s32 x) {
    Mtx t;
    Mtx s1;
    Mtx s2;
    Node *n;
    N2 *m;
    s32 i;
    s32 k;
    s32 j;
    s32 j1;
    s32 ch;

    n = c->nodes + idx;
    WorldMap_CopyMatrix43(&a, &s1);
    WorldMap_CopyMatrix43(&b, &s2);
    if (n->tx == 0 && n->ty == 0 && n->tz == 0) {
    } else {
        MTX_TransApply43(&a, &a, n->tx, n->ty, n->tz);
    }
    if (n->rz != 0) {
        k  = (s32) n->rz >> 4;
        j  = k * 2;
        j1 = j + 1;
        MTX_RotZ43_(&t, data_02032b88[j], data_02032b88[j1]);
        MTX_Concat43(&t, &a, &a);
        MTX_Concat43(&t, &b, &b);
    }
    if (n->ry != 0) {
        k  = (s32) n->ry >> 4;
        j  = k * 2;
        j1 = j + 1;
        MTX_RotY43_(&t, data_02032b88[j], data_02032b88[j1]);
        MTX_Concat43(&t, &a, &a);
        MTX_Concat43(&t, &b, &b);
    }
    if (n->rx != 0) {
        k  = (s32) n->rx >> 4;
        j  = k * 2;
        j1 = j + 1;
        MTX_RotX43_(&t, data_02032b88[j], data_02032b88[j1]);
        MTX_Concat43(&t, &a, &a);
        MTX_Concat43(&t, &b, &b);
    }
    if (n->sx == 0x1000 && n->sy == 0x1000 && n->sz == 0x1000) {
    } else {
        MTX_ScaleApply43(&a, &a, n->sx, n->sy, n->sz);
    }
    if (!(c->f0b1 == 0 || idx == -1)) {
        m = c->mid->n2 + idx;
        if ((u16) m->rz != 0) {
            k  = (s32) (u16) m->rz >> 4;
            j  = k * 2;
            j1 = j + 1;
            MTX_RotZ43_(&t, data_02032b88[j], data_02032b88[j1]);
            MTX_Concat43(&t, &a, &a);
        }
        if ((u16) m->ry != 0) {
            k  = (s32) (u16) m->ry >> 4;
            j  = k * 2;
            j1 = j + 1;
            MTX_RotY43_(&t, data_02032b88[j], data_02032b88[j1]);
            MTX_Concat43(&t, &a, &a);
        }
        if ((u16) m->rx != 0) {
            k  = (s32) (u16) m->rx >> 4;
            j  = k * 2;
            j1 = j + 1;
            MTX_RotX43_(&t, data_02032b88[j], data_02032b88[j1]);
            MTX_Concat43(&t, &a, &a);
        }
    }
    ch = n->c1;
    if (ch != -1) {
        WorldMap_TransformNodeTree(c, ch, a, b, x);
    }
    for (i = 0; i < c->count; i++) {
        if (idx == c->arr[i]) {
            *(volatile s32 *) 0x4000440 = 2;
            G3_LoadMtx43(&b);
            *(volatile s32 *) 0x4000440 = 1;
            WorldMap_ShiftMatrixUp(&a, c->f4);
            G3_LoadMtx43(&a);
            *(volatile s32 *) 0x400044c = i;
            break;
        }
    }
    ch = n->c2;
    if (ch != -1) {
        WorldMap_TransformNodeTree(c, ch, s1, s2, x);
    }
}
