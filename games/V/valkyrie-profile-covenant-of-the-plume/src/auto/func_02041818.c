/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0204713c from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_thread.c (license: none), reused by
 * tools/donor_match.py */
extern volatile int data_020b6ac0;
extern volatile int data_02094c2c;
extern char data_0209af14[], data_020add50[];
extern int data_0209af44, data_0209af48, data_0209af50, data_020add90, data_020add1c;
extern void func_0203a84c(const char *, ...);
extern void func_02041ec4(void);
extern void func_020416f8(int, int);
extern void func_02041808(int, int);
extern void func_02040e68(int *, void *, int);
extern void func_0204380c(void);
extern void func_02041eb8(void);
extern void func_02041000(int *);
void func_02041818(void) {
    int v = data_02094c2c;
    int f = data_020b6ac0;
    if (f == 1) {
        func_0203a84c((const char *) data_0209af14, v);
        return;
    }
    func_02041ec4();
    func_020416f8((int) func_02041808, 0);
    func_02040e68(&data_0209af44, (void *) func_0204380c, 0);
    func_02040e68(&data_0209af48, (void *) func_02041eb8, 0);
    func_02041000(&data_0209af50);
    data_020b6ac0 = 1;
}
