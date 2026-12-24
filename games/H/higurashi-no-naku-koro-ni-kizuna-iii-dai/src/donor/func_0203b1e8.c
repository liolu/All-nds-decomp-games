/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02043c14 from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_adx_ctrl2.c (license: none), reused by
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
extern void func_0203635c(void);
extern void func_02036368(void);
extern int func_020364c8(int, int, short *);
extern int func_02036c54(int, int, short *);
extern int func_02048b68(int, int, short *);
extern void func_0203d620(Out *, int, Out *, Out *);
extern int func_02037f58(int), func_02037f40(int), func_02038954(int), func_02037f00(int);
extern int func_020416b0(int), func_02038c80(int), func_02038cc8(int);
extern int func_02041704(int), func_02041714(int), func_02041724(int), func_02041734(int), func_02038d18(int);
extern int func_020416c0(int, int), CriStmSetEndCallback(int, void *, void *), func_02038cb0(int, int);
extern int func_02038cb8(int, int), func_02038cc0(int, int);
extern void func_0203ab30(Pl *, int);
extern void func_0203b1e8(Pl *);
void func_0203b1e8(Pl *o) {
    int r4, r5;
    int h  = o->h;
    Io *io = o->io;
    short s2, s0;
    Out A, C, B, D;
    int r8, r0, r9, r11;
    if (o->b98 == 0) {
        return;
    }
    s0 = 0;
    s2 = 0;
    func_0203635c();
    io->vt->f18(io, 1, 0x7fffffff, &A);
    io->vt->f18(io, 1, 0x7fffffff, &B);
    r11 = 0;
    r9  = 0;
    if (func_02038cc8(h) == 0 && func_02036c54(A.p, A.n, &s2) != 0) {
        func_0203ab30(o, r11);
        io->vt->f1c(io, 1, &B);
        io->vt->f1c(io, 1, &A);
        func_02036368();
        return;
    }
    r9 += s2;
    if (func_02038cc8(h) == 1) {
        r8 = func_02048b68(A.p + r9, A.n - r9, &s2);
        if (r8 == 0) {
            r0 = -1;
        } else {
            r0 = func_02048b68(B.p, B.n, &s0);
        }
    } else {
        r8 = func_020364c8(A.p + r9, A.n - r9, &s2);
        if (r8 == 0) {
            r0 = -1;
        } else {
            r0 = func_020364c8(B.p, B.n, &s0);
        }
    }
    r5 = s2;
    r4 = s0;
    if (r8 != 0 && r0 != 0) {
        io->vt->f1c(io, 1, &B);
        io->vt->f1c(io, 1, &A);
        func_0203ab30(o, 0);
        func_02036368();
        return;
    }
    if (r8 == 0) {
        io->vt->f1c(io, 1, &B);
        r9 += r5;
        func_0203d620(&A, r9, &A, &C);
        io->vt->f20(io, 0, &A);
        io->vt->f1c(io, 1, &C);
    } else {
        io->vt->f20(io, 0, &A);
        r11 += r4;
        func_0203d620(&B, r11, &B, &D);
        io->vt->f20(io, 0, &B);
        io->vt->f1c(io, 1, &D);
    }
    func_02036368();
    o->ia4 += func_02038c80(h);
    func_02037f58(h);
    func_02037f40(h);
    func_02038954(h);
    if (func_02037f00(h) != 2) {
        func_0203ab30(o, 0);
        return;
    }
    func_02037f1c(h, o->i48);
    func_02038cb0(h, func_02038d18(h));
    func_02038cc0(h, 0);
    func_02038cb8(h, 0);
}
