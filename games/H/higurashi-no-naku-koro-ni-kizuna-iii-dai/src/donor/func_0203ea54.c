/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CriStartThreads from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_thread.c (license: none), reused by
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
extern CriCfg data_0210b6c0;
extern int data_020d3a18;
extern int data_020fc124[2];
extern char data_020adcd8[], data_020e3ac0[];
extern int data_020add08, data_020add0c, data_020add14, data_020e3b00, data_020e3a8c;
extern char data_0210b708[], data_0210b7c8[], data_0210b888[];
extern void func_0203d768(char *);
extern void func_0203ed78(void);
extern int func_0203ed68(void);
extern void func_0203dc60(void);
extern void func_0203dab4(void *, int);
extern void func_0203dac4(void *, int);
extern int func_02040958(int *, int *);
extern void func_0203edcc(void);
extern void func_02004290(void *, void *, int, int, int, int);
extern void func_0203e818(void);
extern void func_0203e864(void);
extern void func_0203e88c(void);
extern void func_0203e900(void);
extern void func_0203e958(void);
extern void func_0203ea54(CriCfg *);
void func_0203e818(void);
void func_0203e864(void);
void func_0203e88c(void);
void func_0203e900(void);
void func_0203e958(void);
void func_0203ea54(CriCfg *cfg) {
    int tmp;
    (void) *(volatile int *) &data_020d3a18;
    if (cfg == 0) {
        func_0203d768((char *) data_020e3ac0);
        return;
    }
    func_0203ed78();
    if (func_0203ed68() != 1) {
        return;
    }
    data_0210b6e4.arg = data_020fc124[1];
    if (data_0210b6e4.mode != 2) {
        data_0210b6e4.mode = 2;
    }
    func_0203dc60();
    func_0203dab4((void *) func_0203e818, 0);
    func_0203dac4((void *) func_0203e864, 0);
    if (func_02040958(&data_020e3b00, &tmp) == 0) {
        data_020e3a8c = tmp;
    } else {
        data_020e3a8c = 15;
    }
    data_0210b6c0      = *cfg;
    data_0210b6e4.f18  = 0;
    data_0210b6e4.f1c  = 0;
    data_0210b6e4.run0 = 1;
    func_0203edcc();
    {
        int stk = (int) cfg->stk0;
        int sz  = cfg->size0;
        stk     = (stk + 3) & ~3;
        func_02004290(data_0210b708, (void *) func_0203e88c, 0, stk + sz, sz, data_0210b6c0.prio0);
    }
    data_0210b6e4.run1  = 1;
    data_0210b6e4.done1 = 0;
    func_02004290(data_0210b7c8, (void *) func_0203e900, 0, (((int) cfg->stk1 + 3) & ~3) + cfg->size1, cfg->size1,
                  data_0210b6c0.prio1);
    if (data_0210b6e4.mode == 2) {
        data_0210b6e4.run2  = 1;
        data_0210b6e4.done2 = 0;
        func_02004290(data_0210b888, (void *) func_0203e958, 0, (((int) cfg->stk2 + 3) & ~3) + cfg->size2, cfg->size2,
                      data_0210b6c0.prio2);
    } else {
        data_0210b6e4.run2  = 0;
        data_0210b6e4.done2 = 1;
    }
}
int func_0203ed68(void);
void func_0203ed78(void);
