/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */

extern int func_020581ac(int a, int b, int c, int d, int e, int f, int g);
extern int func_020551bc();
extern int *data_021b23bc[];

/* func_020551e0 from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/fs/calls/func_020551e0.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
int func_020551e0(int a, int b, int c, int d) {
    func_020581ac((int) data_021b23bc[1], c, b, d, (int) func_020551bc, a, 1);
    return 6;
}
