/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205e190 from children-of-mana/src/auto/func_0205e190.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern int func_020ca508(void);
extern void func_020c9cec(int param);
extern void func_020c99bc(int a, int b, int c, int d);
extern volatile int data_021fb690;
extern int data_021fb694;
int func_020ca204(unsigned int a, unsigned int b) {
    volatile int *p;

    if (!func_020ca508()) {
        return 1;
    }
    data_021fb690 = 0;
    func_020c9cec(0x3006000);
    p = &data_021fb690;
    while (!*p) {
    }
    *p            = 0;
    data_021fb694 = 0;
    func_020c99bc(0, 2, 0, 0);
    func_020c9cec((a & 0xff) | 0x2006100);
    func_020c9cec((b & 0xffff) | 0x1010000);
    return 0;
}
