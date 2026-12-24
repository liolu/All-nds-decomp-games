/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020466bc from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_err.c (license: none), reused by
 * tools/donor_match.py */
typedef void (*CriCb2)(void *, void *);
typedef struct CriCbPair2 {
    CriCb2 fn;
    void *arg;
} CriCbPair2;
typedef struct CriLockSt {
    void *volatile owner;
    volatile int cnt;
    volatile int nest;
} CriLockSt;
extern CriLockSt data_0210af78;
extern CriCbPair2 data_0210af98;
extern void func_0203dbd0(void);
extern void func_0203dbd0(void);
void func_0203dbd0(void);
void func_0203dc90(void) {
    data_0210af78.cnt--;
    if (data_0210af78.cnt != 0) {
        return;
    }
    func_0203dbd0();
    __clear(&data_0210af98, sizeof(data_0210af98));
}
