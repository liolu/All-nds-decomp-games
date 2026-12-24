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
extern CriLockSt data_0210af78;
extern CriCbPair data_0210b260, data_02217620;
extern char data_020e3540[], data_020ad818[], data_020ad840[], data_020ad848[];
extern void func_0203d6b0(void *);
extern void func_0203d768(const char *fmt, ...);
extern void func_0203d6b0(void *);
void func_0203d6b0(void *x) {
    if (data_0210b260.fn == 0) {
        return;
    }
    data_0210af78.nest--;
    if (data_0210af78.nest == 0) {
        if (data_0210af78.owner != x) {
            func_0203d768(data_020e3540, data_0210af78.owner, x);
        }
        data_0210af78.owner = 0;
    }
    data_0210b260.fn(data_0210b260.arg);
}
void func_0203d768(const char *fmt, ...);
