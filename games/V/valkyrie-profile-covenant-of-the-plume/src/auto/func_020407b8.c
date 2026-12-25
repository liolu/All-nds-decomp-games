/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CriLockLeave from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_err.c (license: none), reused by
 * tools/donor_match.py */
typedef void (*CriCb)(void *);
typedef struct CriCbPair {
    CriCb fn;
    void *arg;
} CriCbPair;
typedef struct CriLockSt {
    void *volatile owner;
    volatile int cnt;
    volatile int nest;
} CriLockSt;
extern CriLockSt data_020b63b4;
extern CriCbPair data_020b669c, data_02217620;
extern char data_0209aa0c[], data_020ad818[], data_020ad840[], data_020ad848[];
extern void func_020407b8(void *);
extern void func_02040870(const char *fmt, ...);
extern void func_020407b8(void *);
void func_020407b8(void *x) {
    if (data_020b669c.fn == 0) {
        return;
    }
    data_020b63b4.nest--;
    if (data_020b63b4.nest == 0) {
        if (data_020b63b4.owner != x) {
            func_02040870(data_0209aa0c, data_020b63b4.owner, x);
        }
        data_020b63b4.owner = 0;
    }
    data_020b669c.fn(data_020b669c.arg);
}
void func_02040870(const char *fmt, ...);
