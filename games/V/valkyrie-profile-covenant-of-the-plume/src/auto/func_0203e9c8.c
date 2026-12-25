/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* AdxAdvanceState2 from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_adx_ctrl2.c (license: none), reused by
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
typedef struct Out {
    int p;
    int n;
} Out;
extern int data_020b4e44, data_02216840, data_02216844, data_02216848;
extern void *func_020101b4(void *, int, int);
extern int CriStmStop(int), CriStmStart(int), CriStmAdvance(int), func_0203b024(int);
extern int AdxGetState(Pl *), func_0203d6b8(Pl *);
extern int func_02041de8(int, int);
void func_0203e9c8(Pl *o) {
    int ic, r5, r6, h, lim, n, i, sz;
    Out out;
    ic  = o->ic;
    h   = o->h;
    r5  = func_02041df4(ic);
    r6  = func_02041e00(ic);
    lim = o->i48;
    if (lim >= 0x800) {
        lim = 0x800;
    }
    if (r5 >= lim || r6 <= func_0203be10(h) || func_0203b024(o->h) == 3) {
        if (o->b70 == 0) {
            if (o->b72 == 0) {
                func_02041de8(ic, 1);
                o->i9c = 0;
                o->ia0 = data_020b4e44;
            }
            o->state = 3;
        }
        o->b71 = 1;
    }
    if (func_0203b024(o->h) != 3) {
        return;
    }
    n  = func_0203d6b8(o);
    sz = o->i48 * n * 2;
    for (i = 0; i < n; i++) {
        Io *ch = o->ch[i];
        ch->vt->f18(ch, 0, sz, &out);
        func_020101b4((void *) out.p, 0, out.n);
        ch->vt->f20(ch, 1, &out);
    }
}
