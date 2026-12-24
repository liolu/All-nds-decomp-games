/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0203df04 from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_adx_player.c (license: none), reused by
 * tools/donor_match.py */
typedef struct CriGlobals {
    int f0, f4;
    int init;
    void (*cb)(int, short *);
    short dflt[3];
    short pad16;
    int mode;
} CriGlobals;
extern CriGlobals data_021094d8;
extern short data_020d3170[];
extern short data_020d3370, data_020d3570, data_020d3770;
int func_02035490(void);
int func_020354ac(signed char *s, int n, short *o0, short *o1, short *o2) {
    int i;
    short a, b, c;
    if (data_021094d8.init == 0) {
        func_02035490();
    }
    *o0 = 0;
    *o1 = 0;
    *o2 = 0;
    if (s == 0 && n <= 0) {
        return 0;
    }
    a = data_020d3370;
    for (i = 0; i < n; i++) {
        a = data_020d3170[(a * data_020d3170[128 + s[i]]) % 1024];
    }
    b = data_020d3570;
    for (i = 0; i < n; i++) {
        b = data_020d3170[(b * data_020d3170[128 + s[i]]) % 1024];
    }
    c = data_020d3770;
    for (i = 0; i < n; i++) {
        c = data_020d3170[(c * data_020d3170[128 + s[i]]) % 1024];
    }
    *o0 = a;
    *o1 = b;
    *o2 = c;
    return 0;
}
