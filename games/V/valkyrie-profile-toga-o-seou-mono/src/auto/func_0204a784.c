/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020504c4 from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_fade_grp.c (license: none), reused by
 * tools/donor_match.py */
typedef struct CriFader CriFader;
typedef struct CriFx CriFx;
typedef struct CriFxVt {
    int p0, p4;
    void (*m08)(CriFx *, int);
    void (*m0c)(CriFx *, int, int, int);
    void (*m10)(CriFx *, int, int);
    void (*m14)(CriFx *, int, int);
    void (*m18)(CriFx *, int, int);
    void (*m1c)(CriFx *);
    void (*m20)(CriFx *, int);
    int p24;
    int (*m28)(CriFx *);
    void (*m2c)(CriFx *, int);
    int p30;
    void (*m34)(CriFx *, int, int);
    int p38, p3c;
    int (*m40)(CriFx *);
} CriFxVt;
struct CriFx {
    CriFxVt *vt;
};
typedef struct CriSlot {
    CriFx *obj;
    signed char st;
    signed char mode;
    short pad6;
    CriFader *f;
} CriSlot;
typedef struct CriFadeGrp CriFadeGrp;
typedef void (*CriGrpCb)(CriFadeGrp *, int);
struct CriFadeGrp {
    CriFx *objs[2];
    CriFx *cur;
    CriFx *prev;
    int i10, i14;
    CriSlot slot[2];
    int w30[10];
    int w58, w5c, w60, w64, w68, w6c, w70, w74, w78, w7c;
    int w80[3];
    int ch_n;
    int w90[3];
    int w9c;
    int wa0[2];
    int n;
    signed char state;
    int b0, b4, b8, bc, c0, c4;
    int *pc8;
    int cc, d0;
    int d4, d8;
    CriGrpCb dc;
};
struct CriFader {
    signed char st;
    int i4, i8, ic, i10, i14;
    signed char curve;
    int i1c, i20, i24, i28;
    void (*cb1)(CriFadeGrp *, int);
    CriFadeGrp *a1;
    int b1;
    void (*cb2)(CriFadeGrp *, int);
    CriFadeGrp *a2;
    int b2;
};
extern void func_0204a5a8(CriFadeGrp *g, int v);
extern void func_0204a5b0(CriFadeGrp *g, CriSlot *s);
extern void func_0204a784(CriFadeGrp *g);
extern int func_0204a8e4(CriFadeGrp *g);
extern int func_0204a9b4(CriFader *f);
extern void func_0204aa54(CriFader *f);
extern void func_0204a5a8(CriFadeGrp *g, int v);
extern void func_0204a5b0(CriFadeGrp *g, CriSlot *s);
extern void func_0204a784(CriFadeGrp *g);
extern int func_0204a8e4(CriFadeGrp *g);
extern int func_0204a9b4(CriFader *f);
extern void func_0204aa54(CriFader *f);
void func_0204a5a8(CriFadeGrp *g, int v);
void func_0204a5b0(CriFadeGrp *g, CriSlot *s);
void func_0204a784(CriFadeGrp *g) {
    int i;
    CriSlot *s;
    CriFader *f;
    if (g->state != 1) {
        return;
    }
    for (i = 0; i < g->n; i++) {
        s = &g->slot[i];
        f = s->f;
        if (g->objs[i]->vt->m28(g->objs[i]) == 3) {
            func_0204aa54(f);
        }
        if (func_0204a9b4(f) == 0 && s->st != 0) {
            s->st = 0;
            func_0204a5b0(g, s);
        }
    }
    if (func_0204a8e4(g) == 1) {
        if (g->dc != 0) {
            g->dc(g, 6);
        }
        func_0204a5a8(g, 0);
    }
}
int func_0204a8e4(CriFadeGrp *g);
int func_0204a9b4(CriFader *f);
void func_0204aa54(CriFader *f);
