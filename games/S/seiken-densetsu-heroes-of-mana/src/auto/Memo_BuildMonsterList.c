/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 f0 : 1;
    u32 f1 : 1;
    u32 f2 : 1;
    u32 t : 9;
    u32 x : 9;
    u32 y : 1;
    u32 rest : 10;
    u32 w2;
} Cell;

typedef struct {
    u16 valid : 1;
    u16 cp : 1;
    u16 type : 10;
    u16 fl : 4;
} Sp;

typedef struct {
    u8 a;
    u8 b;
    u8 c;
    u8 d;
    s16 e;
    s16 f;
} Tb;

typedef struct {
    u8 pad[0xc2];
    u16 c6;
    u8 pad2[4];
    u16 cc;
    s16 ce;
    u16 d0;
    u16 d2;
    s16 d4;
    u16 d6lo : 8;
    u16 d6hi : 8;
} Ctl;

typedef struct {
    u8 pad[0xebc];
    u8 cnt;
    u8 pad2[7];
    u32 g0 : 10;
    u32 v : 8;
    u32 g1 : 14;
} Q;

typedef struct {
    u8 pad[0x2c];
    u8 *p;
} G;

extern G *gGameData;
extern Tb gMemoProfileTable[];
typedef struct {
    u8 pad0[0x784];
    struct {
        s16 a;
        s16 b;
        u32 w;
    } rec[0xEF];
    u8 pad1[4];
    u8 ff[12];
} F;
extern F sMemoMonsterList;
extern Q sMemoMonsterListInfo;
extern Cell sMemoMonsterListSource[];
extern Ctl sMemoMonsterBarParams;
extern u8 sMemoMonsterScroll[];

void Memo_ResetScrollState(u8 *);

void Memo_BuildMonsterList(void) {
    s32 ip;
    s32 off;
    s32 i;
    Cell *c;
    Sp *s;
    G *g;
    Sp *S;

    for (i = 0; i < 0xF0; i++) {
        sMemoMonsterListSource[i].f0 = 0;
        sMemoMonsterListSource[i].f1 = 0;
        sMemoMonsterListSource[i].f2 = 0;
    }
    for (i = 0; i < 12; i++) {
        sMemoMonsterList.ff[i] = 0xFF;
    }
    Memo_ResetScrollState(sMemoMonsterScroll);
    sMemoMonsterBarParams.d0 = 0x38;
    sMemoMonsterBarParams.c6 = 0x60;
    sMemoMonsterBarParams.d2 = 6;
    sMemoMonsterBarParams.cc = 2;
    sMemoMonsterBarParams.ce = -0x18;
    sMemoMonsterListInfo.v   = 4;
    c                        = sMemoMonsterListSource;
    g                        = gGameData;
    for (i = 0, ip = 0, off = 0; i < 0xF0; i++, off += 2) {
        s = (Sp *) (g->p + 0xAC8);
        S = (Sp *) ((u8 *) s + off);
        if (S->valid && !(S->fl & 1) && gMemoProfileTable[S->type].c == 1) {
            c->f1 = 1;
            c->f0 = S->cp;
            c->t  = S->type;
            c->x  = gMemoProfileTable[S->type].a;
            c->y  = gMemoProfileTable[S->type].d;
            c++;
            sMemoMonsterList.rec[ip].a = gMemoProfileTable[S->type].e;
            sMemoMonsterList.rec[ip].b = gMemoProfileTable[S->type].f;
            ip++;
        }
    }
    sMemoMonsterListInfo.cnt   = ip;
    sMemoMonsterBarParams.d4   = -1;
    sMemoMonsterBarParams.d6lo = 6;
}
