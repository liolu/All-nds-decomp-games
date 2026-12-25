/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* AdxAdvanceState3 from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_adx_ctrl2.c (license: none), reused by
 * tools/donor_match.py */
typedef struct Io {
    struct IoVt *vt;
} Io;
struct IoVt {
    int v[5];
    int (*f14)();
    int (*f18)();
    int (*f1c)();
    int (*f20)();
    int (*f24)();
};
typedef struct Pl {
    signed char used;
    signed char state;
    signed char s2;
    signed char s3;
    int h;
    int i8;
    int ic;
    Io *io10;
    Io *io;
    Io *ch[8];
    int i38;
    int pad3c;
    short s40, s42, s44, s46;
    int i48, i4c, i50;
    int pad54[6];
    signed char b6c, b6d, b6e, b6f;
    signed char b70, b71, b72, b73;
    int i74;
    int pad78[5];
    int i8c, i90, i94;
    signed char b98, b99, b9a, b9b;
    int i9c, ia0, ia4;
    signed char ba8, ba9, baa, bab;
    int iac, ib0, ib4, ib8, ibc, ic0;
} Pl;
extern int data_02215dc0, data_02216840, data_020b58c8, data_020b58cc;
extern int CriStmStop(int), CriStmStart(int), CriStmAdvance(int), func_0203b024(int);
extern int func_020416c0(int, int), CriStmSetEndCallback(int, void *, void *), func_0203bdb8(int, int);
extern int func_0204795c(int, int), func_02047968(int, int), func_0204798c(int, int), func_02041e60(int);
void func_0203eb1c(Pl *o) {
    int i, n, v;
    if (o->b6c == 0 && o->ic0 != 0) {
        if (func_0203bd8c(o->h) >= o->ic0) {
            func_0203bdb8(o->h, -1);
        }
    }
    if (func_0203b024(o->h) != 3) {
        return;
    }
    n             = func_0203bdf0(o->h);
    data_020b58cc = n;
    func_02041e60(o->ic);
    for (i = 0; i < n; i++) {
        v             = o->ch[i]->vt->f24(o->ch[i], 1);
        data_020b58c8 = v;
        if (v >= 0x40) {
            break;
        }
    }
    if (i != n) {
        return;
    }
    func_02041ddc(o->ic, 0);
    o->state = 4;
}
