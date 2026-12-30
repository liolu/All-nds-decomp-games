/* compiler: 2.0/sp2p2 -O4,p -lang c99 -ipa file -inline on,noauto */
/* PMi_WaitBusy from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/spi/calls/PMi_WaitBusy.c (license: CC0-1.0),
 * reused by tools/donor_match.py */
extern int func_020c2ea0(void);
extern void func_020c51ac(void);
extern struct {
    char _0[0x1c];
    int field_1c;
} data_021fc0ac;
extern int data_021fc0c8;
void func_020c8b64(void) {
    int *p = &data_021fc0c8;
    if (data_021fc0ac.field_1c == 0) {
        return;
    }
    do {
        if (func_020c2ea0() == 0x80) {
            func_020c51ac();
        }
    } while (*p != 0);
}
