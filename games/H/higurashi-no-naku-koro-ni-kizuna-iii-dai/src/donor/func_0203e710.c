/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0204713c from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_thread.c (license: none), reused by
 * tools/donor_match.py */
extern volatile int data_0210b684;
extern volatile int data_020d3a14;
extern char data_020e3a48[], data_020add50[];
extern int data_020e3a78, data_020e3a7c, data_020e3a84, data_020add90, data_020add1c;
extern void func_02037728(const char *, ...);
extern void func_0203efcc(void);
extern void func_0203e5f0(int, int);
extern void func_0203e700(int, int);
extern void func_0203dd60(int *, void *, int);
extern void func_020409ac(void);
extern void func_0203efc0(void);
extern void func_0203def8(int *);
void func_0203e710(void) {
    int v = data_020d3a14;
    int f = data_0210b684;
    if (f == 1) {
        func_02037728((const char *) data_020e3a48, v);
        return;
    }
    func_0203efcc();
    func_0203e5f0((int) func_0203e700, 0);
    func_0203dd60(&data_020e3a78, (void *) func_020409ac, 0);
    func_0203dd60(&data_020e3a7c, (void *) func_0203efc0, 0);
    func_0203def8(&data_020e3a84);
    data_0210b684 = 1;
}
