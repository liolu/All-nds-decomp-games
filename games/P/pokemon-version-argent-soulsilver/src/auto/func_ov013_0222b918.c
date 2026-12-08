/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* StoreGlobalPairAt118 from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/card/calls/StoreGlobalPairAt118.c
 * (license: CC0-1.0), reused by tools/donor_match.py */
extern int data_ov013_0224f4ec;
void func_ov013_0222b918(int arg0, int arg1) {
    *(int *) ((char *) &data_ov013_0224f4ec + 0x10) = arg0;
    *(int *) ((char *) &data_ov013_0224f4ec + 0x14) = arg1;
}
