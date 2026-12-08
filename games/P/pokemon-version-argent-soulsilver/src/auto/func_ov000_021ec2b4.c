/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* StoreGlobalPairAt118 from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/card/calls/StoreGlobalPairAt118.c
 * (license: CC0-1.0), reused by tools/donor_match.py */
extern int data_ov000_0221a774;
void func_ov000_021ec2b4(int arg0, int arg1) {
    *(int *) ((char *) &data_ov000_0221a774 + 0x4) = arg0;
    *(int *) ((char *) &data_ov000_0221a774 + 0x0) = arg1;
}
