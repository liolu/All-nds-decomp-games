/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205e190 from children-of-mana/src/auto/func_0205e190.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern int func_0208b950(void);
extern void func_0208b1f4(int param);
extern void func_0208aecc(int a, int b, int c, int d);
extern volatile int data_0215c578;
extern int data_0215c57c;
int func_0208b674(unsigned int a, unsigned int b) {
    volatile int *p;

    if (!func_0208b950()) {
        return 1;
    }
    data_0215c578 = 0;
    func_0208b1f4(0x3006000);
    p = &data_0215c578;
    while (!*p) {
    }
    *p            = 0;
    data_0215c57c = 0;
    func_0208aecc(0, 2, 0, 0);
    func_0208b1f4((a & 0xff) | 0x2006100);
    func_0208b1f4((b & 0xffff) | 0x1010000);
    return 0;
}
