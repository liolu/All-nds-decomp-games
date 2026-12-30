/* compiler: 2.0/sp1p5 */
/* near start: 59 diffs with profile "2.0/sp1p5" */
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
    u8 pad[0x84];
    s16 a;
    s16 b;
} Rec;

typedef struct {
    u8 pad[0xc6];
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
    u8 pad[0xec0];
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

extern G *data_0203673c;
extern Tb data_ov117_020ed510[];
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
extern F data_ov117_020f2e94;
extern Q data_ov117_020f2ee0;
extern Cell data_ov117_020f3614[];
extern Ctl data_ov117_020f3ce0;
extern u8 data_ov117_020f3da0[];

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
        data_ov117_020f3614[i].f0 = 0;
        data_ov117_020f3614[i].f1 = 0;
        data_ov117_020f3614[i].f2 = 0;
    }
    for (i = 0; i < 12; i++) {
        data_ov117_020f2e94.ff[i] = 0xFF;
    }
    Memo_ResetScrollState(data_ov117_020f3da0);
    data_ov117_020f3ce0.d0 = 0x38;
    data_ov117_020f3ce0.c6 = 0x60;
    data_ov117_020f3ce0.d2 = 6;
    data_ov117_020f3ce0.cc = 2;
    data_ov117_020f3ce0.ce = -0x18;
    data_ov117_020f2ee0.v  = 4;
    c                      = data_ov117_020f3614;
    g                      = data_0203673c;
    for (i = 0, ip = 0, off = 0; i < 0xF0; i++, off += 2) {
        s = (Sp *) (g->p + 0xAC8);
        S = (Sp *) ((u8 *) s + off);
        if (S->valid && !(S->fl & 1) && data_ov117_020ed510[S->type].c == 1) {
            c->f1 = 1;
            c->f0 = S->cp;
            c->t  = S->type;
            c->x  = data_ov117_020ed510[S->type].a;
            c->y  = data_ov117_020ed510[S->type].d;
            c++;
            data_ov117_020f2e94.rec[ip].a = data_ov117_020ed510[S->type].e;
            data_ov117_020f2e94.rec[ip].b = data_ov117_020ed510[S->type].f;
            ip++;
        }
    }
    data_ov117_020f2ee0.cnt  = ip;
    data_ov117_020f3ce0.d4   = -1;
    data_ov117_020f3ce0.d6lo = 6;
}
