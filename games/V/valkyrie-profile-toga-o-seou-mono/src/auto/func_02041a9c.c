/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02047414 from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_thread.c (license: none), reused by
 * tools/donor_match.py */
typedef struct CriCfg {
    int prio0, prio1, prio2;
    void *stk0;
    void *stk1;
    void *stk2;
    int size0, size1, size2;
} CriCfg;
typedef struct CriThreadCtl {
    int run2, done2;
    int run0, f0c;
    int run1, done1;
    int f18, f1c;
    int mode;
    char pad24[0x264 - 0x24];
    int arg;
    int cnt0, cnt1, cnt2;
} CriThreadCtl;
extern CriThreadCtl data_020b6b20;
extern int data_020b6ae0[5];
extern void func_02048d0c(int);
extern void func_02041b0c(CriCfg *);
int func_02041a9c(unsigned mode, CriCfg *cfg) {
    data_020b6b20.mode = mode;
    __clear(data_020b6ae0, sizeof(data_020b6ae0));
    if ((unsigned) data_020b6b20.mode <= 1) {
        func_02048d0c(1);
        return 1;
    }
    if (data_020b6b20.mode == 2) {
        func_02048d0c(2);
    }
    func_02041b0c(cfg);
    return 1;
}
void func_02041b0c(CriCfg *cfg);
