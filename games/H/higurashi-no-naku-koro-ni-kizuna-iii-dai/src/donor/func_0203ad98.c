/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* AdxStartBufInner from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_adx_ctrl.c (license: none), reused by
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
extern char data_020aceb0[], data_020e2c50[], data_020e2c7c[], data_020acf38[], data_020acf64[];
extern void func_02037728(const char *);
extern void func_0203635c(void);
extern void func_02036368(void);
extern int func_0203cda0(int, int);
extern void func_0203a4e8(Pl *);
extern void func_0203a2ec(Pl *, int);
extern void func_0203ad98(Pl *, int, int);
extern void func_0203ab30(Pl *, int);
void func_0203ab30(Pl *p, int v);
void func_0203ad98(Pl *o, int a, int b) {
    int r;
    if (o == 0 || a == 0 || b < 0) {
        func_02037728(data_020e2c50);
        return;
    }
    func_0203a4e8(o);
    func_0203635c();
    r = func_0203cda0(a, b);
    if (r == 0) {
        func_02036368();
        func_02037728(data_020e2c7c);
        return;
    }
    o->s2 = 2;
    func_0203a2ec(o, r);
    func_0203ab30(o, 0);
    func_02036368();
}
