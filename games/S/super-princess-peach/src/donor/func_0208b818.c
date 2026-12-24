/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205e334 from children-of-mana/src/auto/func_0205e334.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern unsigned short data_0215c574;
extern int data_0215c58c[2];
extern short data_0215c5b0;
extern char data_0215c59c;
extern int data_0215c584;
extern void func_0208b72c(void);
extern void func_020971c8(void);
extern int func_020973ac(int bit, int word);
extern void func_020973d4(int a, void *b);
extern void func_020c8520(char *p);
#pragma opt_strength_reduction off
void func_0208b818(void) {
    int i;
    if (data_0215c574 != 0) {
        return;
    }
    data_0215c574    = 1;
    data_0215c58c[0] = 0;
    data_0215c58c[1] = 0;
    func_020971c8();
    while (func_020973ac(8, 1) == 0)
        ;
    func_020973d4(8, (void *) func_0208b72c);
    for (i = 0; i < 4; i++) {
        *(short *) ((char *) &data_0215c5b0 + (i << 3)) = 0;
    }
    func_020c8520(&data_0215c59c);
    data_0215c584 = *(int *) 0x27ffc3c;
}
