/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* PMi_WaitBusy from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/spi/calls/PMi_WaitBusy.c (license: CC0-1.0),
 * reused by tools/donor_match.py */
extern int func_02006a98(void);
extern void func_020087e4(void);
extern struct {
    char _0[0x1c];
    int field_1c;
} data_020abdcc;
extern int data_020abde8;
void func_0200c024(void) {
    int *p = &data_020abde8;
    if (data_020abdcc.field_1c == 0) {
        return;
    }
    do {
        if (func_02006a98() == 0x80) {
            func_020087e4();
        }
    } while (*p != 0);
}
