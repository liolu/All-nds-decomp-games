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
extern CriLockSt data_020b63b4;
extern CriCbPair2 data_020b63d4;
extern void func_02040cd8(void);
extern void func_02040cd8(void);
void func_02040cd8(void);
void func_02040d98(void) {
    data_020b63b4.cnt--;
    if (data_020b63b4.cnt != 0) {
        return;
    }
    func_02040cd8();
    __clear(&data_020b63d4, sizeof(data_020b63d4));
}
