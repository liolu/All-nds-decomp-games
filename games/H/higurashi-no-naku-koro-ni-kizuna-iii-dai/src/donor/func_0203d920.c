/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CriFuncTableRemoveNoLock from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_err.c (license: none), reused by
 * tools/donor_match.py */
typedef struct CriErrEnt {
    void *fn;
    void *arg;
    void *name;
} CriErrEnt;
typedef struct CriErrTab {
    CriErrEnt e[6];
} CriErrTab;
extern CriErrTab data_0210afe0[8];
extern char data_020e35e8[], data_020e3608[], data_020ad8c0[], data_020ad8e4[];
extern void func_0203d7d4(const char *msg);
extern void func_0203d920(int a, int b);
void func_0203d7d4(const char *msg);
void func_0203d920(int a, int b) {
    if (b < 0 || b >= 6) {
        func_0203d7d4(data_020e35e8);
        return;
    }
    if (a < 0 || a >= 8) {
        func_0203d7d4(data_020e3608);
        return;
    }
    data_0210afe0[a].e[b].fn   = 0;
    data_0210afe0[a].e[b].arg  = 0;
    data_0210afe0[a].e[b].name = 0;
}
