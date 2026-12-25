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
extern CriErrTab data_020b641c[8];
extern char data_020ad7d0[], data_0209aa54[], data_0209aa7c[], data_0209aa84[];
extern void func_020408dc(const char *msg);
extern int func_02040974(int a, void *b, void *c, void *d);
void func_020408dc(const char *msg);
int func_02040974(int a, void *b, void *c, void *d) {
    CriErrEnt *e;
    int i;
    if (a < 0 || a >= 8) {
        func_020408dc(data_0209aa54);
        return -1;
    }
    e = data_020b641c[a].e;
    i = 0;
    do {
        if (e->fn == 0) {
            e->fn  = b;
            e->arg = c;
            if (d != 0) {
                e->name = d;
            } else {
                e->name = data_0209aa7c;
            }
            break;
        }
        i++;
        e++;
    } while (i < 6);
    if (i == 6) {
        func_020408dc(data_0209aa84);
        return -1;
    }
    return i;
}
