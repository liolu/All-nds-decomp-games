/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020bed10 from dragon-ball-origins/src/donor/func_020bed10.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern int func_0200c47c(int param_1);
extern int func_0200c428(int, void *, void *);
extern int func_0200c61c(int value);
extern struct {
    char _0[0x10];
    int field_10;
    int field_14;
} data_020abdcc;
int func_0200c910(int mode, int chan, int useTimeout, int useRoute) {
    volatile unsigned short *reg_powcnt1 = (volatile unsigned short *) 0x04000304;

    if (mode != 0) {
        if (mode == 1) {
            if (useTimeout == 0) {
                if ((unsigned int) (*(int *) 0x027ffc3c - data_020abdcc.field_10) <= 7) {
                    return 0;
                }
            }

            if (chan != 0) {
                if (useRoute != 0) {
                    func_0200c47c(chan);
                } else {
                    func_0200c428(chan, 0, 0);
                }
            }
            *reg_powcnt1 |= 1;
            func_0200c61c(data_020abdcc.field_14);
        }
    } else {
        func_0200c61c(0);
        *reg_powcnt1 &= ~1;
        data_020abdcc.field_10 = *(int *) 0x027ffc3c;
        if (chan != 0) {
            if (useRoute != 0) {
                func_0200c47c(chan);
            } else {
                func_0200c428(chan, 0, 0);
            }
        }
    }
    return 1;
}
