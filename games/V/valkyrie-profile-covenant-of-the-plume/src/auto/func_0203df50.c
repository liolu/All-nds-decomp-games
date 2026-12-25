/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* AdxStartHdrEntryInner from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_adx_ctrl.c (license: none), reused by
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
typedef struct Hdr {
    int w0;
    int w4;
    struct {
        int a, b;
    } e[1];
} Hdr;
extern char data_020aceb0[], data_020acee0[], data_020acf0c[], data_0209a174[], data_0209a1a0[];
extern void func_0203a84c(const char *);
extern void func_02039480(void);
extern void func_0203948c(void);
extern int func_0203fea8(int, int);
extern void func_0203d5f0(Pl *);
extern void func_0203d3f4(Pl *, int);
extern void func_0203df50(Pl *, Hdr *, int);
extern void func_0203dc38(Pl *, int);
void func_0203dc38(Pl *p, int v);
void func_0203df50(Pl *o, Hdr *h, int idx) {
    int r;
    int off;
    if (o == 0 || h == 0 || idx < 0) {
        func_0203a84c(data_0209a174);
        return;
    }
    func_0203d5f0(o);
    if (idx >= ((((h->w4) >> 24) & 0xff) | (((h->w4) >> 8) & 0xff00) | (((h->w4) << 8) & 0xff0000) | ((h->w4) << 24))) {
        return;
    }
    if (idx < 0) {
        return;
    }
    func_02039480();
    off = h->e[idx].a;
    r = func_0203fea8((int) h + ((((off) >> 24) & 0xff) | (((off) >> 8) & 0xff00) | (((off) << 8) & 0xff0000) | ((off) << 24)),
                      0x40000000);
    if (r == 0) {
        func_0203948c();
        func_0203a84c(data_0209a1a0);
        return;
    }
    o->s2 = 2;
    func_0203d3f4(o, r);
    func_0203dc38(o, 0);
    func_0203948c();
}
