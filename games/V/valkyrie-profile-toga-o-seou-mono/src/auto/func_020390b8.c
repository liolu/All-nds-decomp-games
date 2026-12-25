/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0203e9dc from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_adx_buf.c (license: none), reused by
 * tools/donor_match.py */
typedef struct CriObj {
    short used;
    short s2;
    int state;
    int h;
    signed char c;
    signed char d, e, f;
    int i10, i14, i18;
    short s1c;
    short pad1e;
    int i20;
    short s24, s26;
    int i28, i2c, i30, i34;
    int i38, i3c, i40, i44, i48, i4c;
    int i50, i54, i58;
    short *i5c;
    int i60, i64;
    int i68, i6c, i70;
    int i74;
    void (*cb78)(int, int *, int *, int *);
    int i7c;
    void (*cb80)(int, int, int);
    int i84;
    int i88, i8c, i90, i94;
    short s98, s9a;
    short pad9c[2];
    short sa0, sa2, sa4, sa6, sa8, saa;
    int iac;
    int ib0;
    int ib4;
    int pad_b8[2];
    int ic0;
    signed char bc4[16];
    short sd4, sd6, sd8;
    short padda;
    int idc, ie0;
    void (*cbe4)(int, int, int);
    int ie8;
} CriObj;
extern void func_020390b8(CriObj *);
void func_02039030(CriObj *o, int n);
void func_02039070(CriObj *o, int n);
void func_020390b8(CriObj *o) {
    int pos, lim, f, x, u, r5, y, base, t, a, b, yb;
    f    = o->i50;
    a    = o->i4c / f;
    pos  = o->i70;
    b    = o->i58;
    t    = pos + b - 1;
    base = o->i68;
    r5   = o->i6c;
    x    = t / b;
    u    = b - 1 - (t % b);
    lim  = o->i60;
    y    = (lim - base + b - 1) / b;
    yb   = y * b;
    if (x < y) {
        if (base + yb - u < lim) {
            y++;
        }
    }
    if (pos < r5) {
        r5 += u;
    }
    r5 = r5 / b;
    if (a > r5) {
        a = r5;
    }
    if (a > x) {
        a = x;
    }
    if (a > y) {
        a = y;
    }
    if (f == 2) {
        func_02039070(o, a);
    } else {
        func_02039030(o, a);
    }
}
