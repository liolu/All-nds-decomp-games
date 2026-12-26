/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    s32 m[12];
} Mtx;

typedef struct {
    u8 pad[8];
    u16 cnt;
} Mdl;

typedef struct Node {
    u32 pad : 4;
    u32 kind : 2;
    u32 type : 8;
    u32 rest : 18;
    u16 b0 : 1;
    u16 h4rest : 15;
    u8 pad6[6];
    struct Node *next;
    Mdl *mdl;
    u8 pad14[0x34 - 0x14];
    Mtx *mats;
} Node;

typedef struct {
    u8 pad[0x14];
    u32 pad14 : 14;
    u32 f14 : 1;
    u32 rest14 : 17;
    u8 pad2[0x29C - 0x18];
    Mtx cam;
    u8 pad3[0x2CC - 0x2CC];
    Node *head;
} G;

extern G *data_ov000_02051548;
extern Mdl *data_ov003_020aea84;
extern Node *data_ov003_020aea80;

void mtx_Scale(Mtx *, s32, s32, s32);
void mtx_Concat(Mtx *, Mtx *, Mtx *);
void MTX_TransApply43(Mtx *, Mtx *, s32, s32, s32);
void G3_LoadMtx43(Mtx *);
void CalcModelMatrix2(Mtx);
void DrawModel(s32, s32);

void DrawModelType(s32 want, s32 flag) {
    Mtx m3;
    Mtx m2;
    Mtx m1;
    Node *n;
    s32 idx;
    s32 isSub;
    G *g;

    g      = data_ov000_02051548;
    n      = g->head;
    g->f14 = flag;
    idx    = 0;
    while (1) {
        if (n == 0) {
            break;
        }
        isSub = (n->kind != 0) ? 1 : 0;
        if (n->b0 && isSub == want) {
            data_ov003_020aea84 = n->mdl;
            data_ov003_020aea80 = n;
            mtx_Scale(&m3, 0x28000, 0x28000, 0x28000);
            mtx_Concat(&data_ov000_02051548->cam, &m3, &m2);
            MTX_TransApply43(&m2, &m1, 0, 0, 0);
            if (isSub == 0 && data_ov003_020aea80->type != 5) {
                s32 j;
                for (j = 0; j < data_ov003_020aea84->cnt; j++) {
                    *(volatile s32 *) 0x04000440 = 1;
                    mtx_Concat(&m2, &data_ov003_020aea80->mats[j], &m3);
                    G3_LoadMtx43(&m3);
                    *(volatile s32 *) 0x0400044C = j;
                }
            } else {
                CalcModelMatrix2(m1);
            }
            DrawModel(0, idx);
        }
        n = n->next;
        idx++;
    }
}
