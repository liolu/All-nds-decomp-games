/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02048f38 from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_wave_ch.c (license: none), reused by
 * tools/donor_match.py */
typedef struct PlObj {
    short s0, s2;
    int pad[4];
    int i14;
} PlObj;
typedef struct Ch {
    signed char used;
    unsigned char flags;
    signed char nch, ncnt, b4;
    unsigned char b5, b6;
    signed char b7;
    int pad8;
    short s0c, s0e;
    int *src[2];
    short s18;
    short s1a[2];
    short pad1e;
    PlObj *pl[2];
    short *buf;
    unsigned short s2c, s2e, s30, s32;
} Ch;
extern char data_0209e3d4[], data_020ae04c[], data_0209b2ac[];
extern void func_02043708(const char *);
extern int func_02043fe0(PlObj *);
extern short func_020442d0(PlObj *, int);
extern void func_02043400(Ch *, int);
extern void func_02043400(Ch *c, int rate);
void func_02043400(Ch *c, int rate) {
    int i;
    if (c == 0) {
        return;
    }
    if (func_02043fe0(c->pl[0]) == 0) {
        c->b7 = 0;
    } else if (rate == 0x7fd8) {
        c->b7 = 0;
    } else if (rate == 0x7fd8 / 8 || rate == 0x7fd8 / 4 || rate == 0x7fd8 / 2 || rate == 0x2ff1 || rate == 0x2ff1 * 2 ||
               rate == 0x4fe7) {
        c->b7 = rate / 4091;
    } else if (rate == 0x553a) {
        c->b7 = 9;
    } else {
        c->b7 = 0;
        func_02043708(data_0209b2ac);
    }
    for (i = 0; i < c->nch; i++) {
        c->s0c = func_020442d0(c->pl[i], rate);
    }
}
