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
extern CriThreadCtl data_020b6b20;
extern CriCfg data_020b6afc;
extern int data_02094c30;
extern int data_020a9da4[2];
extern char data_020adcd8[], data_0209af8c[];
extern int data_020add08, data_020add0c, data_020add14, data_0209afcc, data_0209af58;
extern char data_020b6b44[], data_020b6c04[], data_020b6cc4[];
extern void func_02040870(char *);
extern void func_02041d30(void);
extern int func_02041d20(void);
extern void func_02040d68(void);
extern void func_02040bbc(void *, int);
extern void func_02040bcc(void *, int);
extern int func_020437b8(int *, int *);
extern void func_02041d5c(void);
extern void func_0200509c(void *, void *, int, int, int, int);
extern void func_020418d0(void);
extern void func_0204191c(void);
extern void func_02041944(void);
extern void func_020419b8(void);
extern void func_02041a10(void);
extern void func_02041b0c(CriCfg *);
void func_020418d0(void);
void func_0204191c(void);
void func_02041944(void);
void func_020419b8(void);
void func_02041a10(void);
void func_02041b0c(CriCfg *cfg) {
    int tmp;
    (void) *(volatile int *) &data_02094c30;
    if (cfg == 0) {
        func_02040870((char *) data_0209af8c);
        return;
    }
    func_02041d30();
    if (func_02041d20() != 1) {
        return;
    }
    data_020b6b20.arg = data_020a9da4[1];
    if (data_020b6b20.mode != 2) {
        data_020b6b20.mode = 2;
    }
    func_02040d68();
    func_02040bbc((void *) func_020418d0, 0);
    func_02040bcc((void *) func_0204191c, 0);
    if (func_020437b8(&data_0209afcc, &tmp) == 0) {
        data_0209af58 = tmp;
    } else {
        data_0209af58 = 15;
    }
    data_020b6afc      = *cfg;
    data_020b6b20.f18  = 0;
    data_020b6b20.f1c  = 0;
    data_020b6b20.run0 = 1;
    func_02041d5c();
    {
        int stk = (int) cfg->stk0;
        int sz  = cfg->size0;
        stk     = (stk + 3) & ~3;
        func_0200509c(data_020b6b44, (void *) func_02041944, 0, stk + sz, sz, data_020b6afc.prio0);
    }
    data_020b6b20.run1  = 1;
    data_020b6b20.done1 = 0;
    func_0200509c(data_020b6c04, (void *) func_020419b8, 0, (((int) cfg->stk1 + 3) & ~3) + cfg->size1, cfg->size1,
                  data_020b6afc.prio1);
    if (data_020b6b20.mode == 2) {
        data_020b6b20.run2  = 1;
        data_020b6b20.done2 = 0;
        func_0200509c(data_020b6cc4, (void *) func_02041a10, 0, (((int) cfg->stk2 + 3) & ~3) + cfg->size2, cfg->size2,
                      data_020b6afc.prio2);
    } else {
        data_020b6b20.run2  = 0;
        data_020b6b20.done2 = 1;
    }
}
int func_02041d20(void);
void func_02041d30(void);
