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
extern CriErrTab data_020b641c[8];
extern char data_0209aab4[], data_0209aad4[], data_020ad8c0[], data_020ad8e4[];
extern void func_020408dc(const char *msg);
extern void func_02040a28(int a, int b);
void func_020408dc(const char *msg);
void func_02040a28(int a, int b) {
    if (b < 0 || b >= 6) {
        func_020408dc(data_0209aab4);
        return;
    }
    if (a < 0 || a >= 8) {
        func_020408dc(data_0209aad4);
        return;
    }
    data_020b641c[a].e[b].fn   = 0;
    data_020b641c[a].e[b].arg  = 0;
    data_020b641c[a].e[b].name = 0;
}
