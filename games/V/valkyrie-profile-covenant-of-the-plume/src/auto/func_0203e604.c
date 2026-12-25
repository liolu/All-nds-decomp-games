/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* AdxAdvanceState1 from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_adx_ctrl2.c (license: none), reused by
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
extern void (*data_020b58c0)(Pl *, int, int, int);
extern char data_0209a1fc[];
extern void func_0203a8a8(const char *, const char *);
extern void func_0203a9cc(int, int, char *, int);
extern int CriStmStop(int), CriStmStart(int), CriStmAdvance(int), func_0203b024(int);
extern int func_020416b0(int), func_020416b8(int), func_0203bdd0(int);
extern int func_0203bde0(int), func_0203bdf0(int), func_0203be00(int), func_0203be10(int), func_0203be20(int);
extern int func_0203be30(int), func_0203bf24(int), func_0203be7c(int);
extern int func_020416c0(int, int), func_0203bdac(int, void *, void *), func_0203bdb8(int, int);
extern int func_0203bdc0(int, int), func_0203bdc8(int, int);
extern int func_0203c42c(int), func_0203c62c(int, int), func_0203c5f4(int, void *, void *);
extern void func_0203d4b4(Pl *, int, int, int, int);
extern void func_0203d5f0(Pl *);
extern void func_0203d864(Pl *, int);
extern void func_0203dbd8(Pl *, int, int);
extern void func_0203dc04(Pl *, int *, int *);
extern void func_0203e2ac(Pl *);
extern void func_0203e220(Pl *);
extern void func_0203e038(Pl *);
extern void func_0203e2f0(Pl *);
extern int func_02041e84(int, int), func_02041e88(int, int);
void func_0203e2f0(Pl *o);
void func_0203e604(Pl *o) {
    int h = o->h;
    int a, b, n, r5, r6, t, q, p;
    char buf[32];
    int st;
    a = 0;
    b = 0;
    if ((unsigned char) o->s2 <= 1 && o->ba8 == 1) {
        if (func_0203c42c(o->i8) == 2) {
            return;
        }
        if (o->io10 != 0) {
            o->io10->vt->f14(o->io10);
        }
        func_0203d4b4(o, o->ib0, o->ib4, o->ib8, o->ibc);
        o->ba8 = 0;
    }
    st = func_0203b024(h);
    if (st == 2) {
        n = func_0203bdf0(h);
        if (n > o->s3) {
            func_0203a9cc(n, o->s3, buf, 16);
            func_0203a8a8(data_0209a1fc, buf);
            func_0203d5f0(o);
            return;
        }
        r6 = func_0203bde0(h);
        r5 = func_0203be30(h);
        if (func_0203bdd0(h) == 10) {
            o->i48 = r6 / o->i38;
            r6     = func_0203be10(h);
        } else {
            if (r5 > 0) {
                o->i48 = (r6 / o->i38) * 3;
            } else {
                o->i48 = (int) (r6 / o->i38) * 3 / 2;
            }
            r6 = func_0203be10(h) * 2;
        }
        o->i48 = r6 * ((o->i48 + r6) / r6);
        func_0203b040(h, o->i48);
        if (r5 > 0) {
            if (o->s2 == 2) {
                o->i50 = 0;
            } else {
                int x  = func_0203be7c(h);
                o->i50 = 2048 - x % 2048;
                o->i50 %= 2048;
                n      = (x + 0x7ff) / 2048;
                o->i8c = n;
                func_0203c62c(o->i8, n);
                func_0203c5f4(o->i8, func_0203e220, o);
            }
            func_0203be6c(h);
            o->i90 = func_0203be40(h);
            func_0203bdb8(h, o->i90);
            func_0203bdc8(h, 0);
            func_0203bdc0(h, 0);
            func_0203bdac(h, func_0203e038, o);
        } else {
            if (o->i8 != 0) {
                func_0203c62c(o->i8, 0x7fffffff);
            }
            func_0203bdb8(h, func_0203be20(h));
            func_0203bdc8(h, 0);
            func_0203bdc0(h, 0);
            func_0203bdac(h, func_0203e2f0, o);
        }
        p = func_0203bde0(h);
        q = func_0203bdf0(h);
        t = func_0203be20(h);
        func_02041e54(o->ic, func_0203be00(h));
        func_02041e30(o->ic, p);
        func_02041e24(o->ic, q);
        func_02041e84(o->ic, t);
        func_0203d864(o, o->s40);
        func_0203dc04(o, &a, &b);
        if (a != 0 || b != 0) {
            func_0203dbd8(o, a, b);
        }
        func_0203e2ac(o);
        if (o->i74 != 0) {
            func_0204b7c0(o->i74, p);
        }
        if (func_0203bdd0(h) == 2) {
            func_02041e88(o->ic, func_0203bf24(h));
        }
        func_02041ddc(o->ic, 1);
        if (data_020b58c0 != 0) {
            data_020b58c0(o, p, q, t);
        }
        o->state = 2;
    } else if (st == 4) {
        o->state = 6;
    }
}
