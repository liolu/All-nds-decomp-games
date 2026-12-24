/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CriFuncTableAddNoLock from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_err.c (license: none), reused by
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
extern char data_020ad7d0[], data_020e3588[], data_020e35b0[], data_020e35b8[];
extern void func_0203d7d4(const char *msg);
extern int func_0203d86c(int a, void *b, void *c, void *d);
void func_0203d7d4(const char *msg);
int func_0203d86c(int a, void *b, void *c, void *d) {
    CriErrEnt *e;
    int i;
    if (a < 0 || a >= 8) {
        func_0203d7d4(data_020e3588);
        return -1;
    }
    e = data_0210afe0[a].e;
    i = 0;
    do {
        if (e->fn == 0) {
            e->fn  = b;
            e->arg = c;
            if (d != 0) {
                e->name = d;
            } else {
                e->name = data_020e35b0;
            }
            break;
        }
        i++;
        e++;
    } while (i < 6);
    if (i == 6) {
        func_0203d7d4(data_020e35b8);
        return -1;
    }
    return i;
}
