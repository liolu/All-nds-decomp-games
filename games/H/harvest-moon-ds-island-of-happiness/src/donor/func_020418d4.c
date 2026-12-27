/* compiler: 2.0/sp1p5  */
/* func_0212fff0 from harvest-moon-ds/src/auto/func_0212fff0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
s32 func_020418d4(u8 *self) {
    s32 n = *(s32 *) (self + 0x1BC);
    s32 r = *(s32 *) (self + 0x2C + (n - 1) * 4);
    if (n != 0) {
        *(s32 *) (self + 0x1BC) = n - 1;
    }
    return r;
}
