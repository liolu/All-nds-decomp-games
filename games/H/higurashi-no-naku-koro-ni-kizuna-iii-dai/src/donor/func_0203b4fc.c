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
extern void (*data_0210a484)(Pl *, int, int, int);
extern char data_020e2d30[];
extern void func_02037784(const char *, const char *);
extern void func_020378a8(int, int, char *, int);
extern int CriStmStop(int), CriStmStart(int), CriStmAdvance(int), func_02037f00(int);
extern int func_020416b0(int), func_020416b8(int), func_02038cc8(int);
extern int func_02038cd8(int), func_02038ce8(int), func_02038cf8(int), func_02038d08(int), func_02038d18(int);
extern int func_02038d28(int), func_02038e1c(int), func_02038d74(int);
extern int func_020416c0(int, int), func_02038ca4(int, void *, void *), func_02038cb0(int, int);
extern int func_02038cb8(int, int), func_02038cc0(int, int);
extern int func_02039324(int), func_02039524(int, int), func_020394ec(int, void *, void *);
extern void func_0203a3ac(Pl *, int, int, int, int);
extern void func_0203a4e8(Pl *);
extern void func_0203a75c(Pl *, int);
extern void func_0203aad0(Pl *, int, int);
extern void func_0203aafc(Pl *, int *, int *);
extern void func_0203b1a4(Pl *);
extern void func_0203b118(Pl *);
extern void func_0203af30(Pl *);
extern void func_0203b1e8(Pl *);
extern int func_0203ef8c(int, int), func_0203ef90(int, int);
void func_0203b1e8(Pl *o);
void func_0203b4fc(Pl *o) {
    int h = o->h;
    int a, b, n, r5, r6, t, q, p;
    char buf[32];
    int st;
    a = 0;
    b = 0;
    if ((unsigned char) o->s2 <= 1 && o->ba8 == 1) {
        if (func_02039324(o->i8) == 2) {
            return;
        }
        if (o->io10 != 0) {
            o->io10->vt->f14(o->io10);
        }
        func_0203a3ac(o, o->ib0, o->ib4, o->ib8, o->ibc);
        o->ba8 = 0;
    }
    st = func_02037f00(h);
    if (st == 2) {
        n = func_02038ce8(h);
        if (n > o->s3) {
            func_020378a8(n, o->s3, buf, 16);
            func_02037784(data_020e2d30, buf);
            func_0203a4e8(o);
            return;
        }
        r6 = func_02038cd8(h);
        r5 = func_02038d28(h);
        if (func_02038cc8(h) == 10) {
            o->i48 = r6 / o->i38;
            r6     = func_02038d08(h);
        } else {
            if (r5 > 0) {
                o->i48 = (r6 / o->i38) * 3;
            } else {
                o->i48 = (int) (r6 / o->i38) * 3 / 2;
            }
            r6 = func_02038d08(h) * 2;
        }
        o->i48 = r6 * ((o->i48 + r6) / r6);
        func_02037f1c(h, o->i48);
        if (r5 > 0) {
            if (o->s2 == 2) {
                o->i50 = 0;
            } else {
                int x  = func_02038d74(h);
                o->i50 = 2048 - x % 2048;
                o->i50 %= 2048;
                n      = (x + 0x7ff) / 2048;
                o->i8c = n;
                func_02039524(o->i8, n);
                func_020394ec(o->i8, func_0203b118, o);
            }
            func_02038d64(h);
            o->i90 = func_02038d38(h);
            func_02038cb0(h, o->i90);
            func_02038cc0(h, 0);
            func_02038cb8(h, 0);
            func_02038ca4(h, func_0203af30, o);
        } else {
            if (o->i8 != 0) {
                func_02039524(o->i8, 0x7fffffff);
            }
            func_02038cb0(h, func_02038d18(h));
            func_02038cc0(h, 0);
            func_02038cb8(h, 0);
            func_02038ca4(h, func_0203b1e8, o);
        }
        p = func_02038cd8(h);
        q = func_02038ce8(h);
        t = func_02038d18(h);
        func_0203ef5c(o->ic, func_02038cf8(h));
        func_0203ef38(o->ic, p);
        func_0203ef2c(o->ic, q);
        func_0203ef8c(o->ic, t);
        func_0203a75c(o, o->s40);
        func_0203aafc(o, &a, &b);
        if (a != 0 || b != 0) {
            func_0203aad0(o, a, b);
        }
        func_0203b1a4(o);
        if (o->i74 != 0) {
            func_02048bf0(o->i74, p);
        }
        if (func_02038cc8(h) == 2) {
            func_0203ef90(o->ic, func_02038e1c(h));
        }
        func_0203eee4(o->ic, 1);
        if (data_0210a484 != 0) {
            data_0210a484(o, p, q, t);
        }
        o->state = 2;
    } else if (st == 4) {
        o->state = 6;
    }
}
