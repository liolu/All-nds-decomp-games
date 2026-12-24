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
extern CriThreadCtl data_0210b6e4;
extern int data_0210b6a4[5];
extern void func_02045ec0(int);
extern void func_0203ea54(CriCfg *);
int func_0203e9e4(unsigned mode, CriCfg *cfg) {
    data_0210b6e4.mode = mode;
    __clear(data_0210b6a4, sizeof(data_0210b6a4));
    if ((unsigned) data_0210b6e4.mode <= 1) {
        func_02045ec0(1);
        return 1;
    }
    if (data_0210b6e4.mode == 2) {
        func_02045ec0(2);
    }
    func_0203ea54(cfg);
    return 1;
}
void func_0203ea54(CriCfg *cfg);
