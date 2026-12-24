/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020477c0 from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_thread.c (license: none), reused by
 * tools/donor_match.py */
typedef struct CriLockCtl {
    int pad0, pad4;
    volatile int cnt;
    int active;
} CriLockCtl;
extern CriLockCtl data_0210b688;
extern void func_0203ed90(void);
void func_0203ed90(void) {
    data_0210b688.active--;
}
