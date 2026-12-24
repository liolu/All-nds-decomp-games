/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* ADXPD_ExecHndl from https://github.com/Yotona/twewy libs/cri/src/adx_xpnd.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
extern int func_02036ccc(char *ibuf, int nblk, short *obuf, short *dly, short k0, short k1, short *key, short km, short ka);
extern int func_02037624(char *ibuf, int nblk, short *obuf_l, short *dly_l, short *obuf_r, short *dly_r, short k0, short k1,
                         short *key, short km, short ka);
typedef struct {
    int nch;
    int ibuf;
    int nblk;
    int obuf_l;
    int obuf_r;
} ADXPDPRM;
typedef struct {
    int used;
    int xno;
    int mode;
    int stat;
    int ndecblk;
    ADXPDPRM xprm;
    short dly[2][2];
    short k[2];

    short key;
    short key_mul;
    short key_add;
    short pad3A;
} ADXPD_OBJ;
typedef ADXPD_OBJ *ADXPD;
extern void func_0203bf00(ADXPD adxpd);
void func_0203beec();
void func_0203bf00(ADXPD adxpd) {
    if (adxpd->stat == 1) {
        adxpd->stat = 2;
    }

    if (adxpd->stat != 2) {
        return;
    }

    if (adxpd->xprm.nch == 1) {
        adxpd->ndecblk = func_02036ccc(adxpd->xprm.ibuf, adxpd->xprm.nblk, adxpd->xprm.obuf_l, adxpd->dly[0], adxpd->k[0],
                                       adxpd->k[1], &adxpd->key, adxpd->key_mul, adxpd->key_add);
    } else {
        adxpd->ndecblk =
            func_02037624(adxpd->xprm.ibuf, adxpd->xprm.nblk, adxpd->xprm.obuf_l, adxpd->dly[0], adxpd->xprm.obuf_r,
                          adxpd->dly[1], adxpd->k[0], adxpd->k[1], &adxpd->key, adxpd->key_mul, adxpd->key_add);

        if ((adxpd->ndecblk % 2) == 1) {
            func_0203beec();
        }
    }

    adxpd->stat = 3;
}
