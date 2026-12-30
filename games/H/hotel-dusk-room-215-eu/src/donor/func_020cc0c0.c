/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205e190 from children-of-mana/src/auto/func_0205e190.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern int func_020cc3c4(void);
extern void func_020cbba8(int param);
extern void func_020cb878(int a, int b, int c, int d);
extern volatile int data_021feb50;
extern int data_021feb54;
int func_020cc0c0(unsigned int a, unsigned int b) {
    volatile int *p;

    if (!func_020cc3c4()) {
        return 1;
    }
    data_021feb50 = 0;
    func_020cbba8(0x3006000);
    p = &data_021feb50;
    while (!*p) {
    }
    *p            = 0;
    data_021feb54 = 0;
    func_020cb878(0, 2, 0, 0);
    func_020cbba8((a & 0xff) | 0x2006100);
    func_020cbba8((b & 0xffff) | 0x1010000);
    return 0;
}
