/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020b94fc from simpsons-game/src/donor/func_020b94fc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern int func_02037624(char *ibuf, int nblk, short *obuf_l, short *dly_l, short *obuf_r, short *dly_r, short k0, short k1,
                         short *key, short km, short ka);
extern int data_0210cbdc;
extern int func_02036e7c(char *ibuf, int nblk, short *obuf_l, short *dly_l, short *obuf_r, short *dly_r, short k0, short k1,
                         short *key, short km, short ka);
extern int func_02037290(char *ibuf, int nblk, short *obuf_l, short *dly_l, short *obuf_r, short *dly_r, short k0, short k1,
                         short *key, short km, short ka);
int func_02037624(char *ibuf, int nblk, short *obuf_l, short *dly_l, short *obuf_r, short *dly_r, short k0, short k1,
                  short *key, short km, short ka) {
    if (data_0210cbdc == 0) {
        return func_02037290(ibuf, nblk, obuf_l, dly_l, obuf_r, dly_r, k0, k1, key, km, ka);
    }
    return func_02036e7c(ibuf, nblk, obuf_l, dly_l, obuf_r, dly_r, k0, k1, key, km, ka);
}
