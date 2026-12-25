/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0204d864 from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_mpa_synth.c (license: none), reused by
 * tools/donor_match.py */
typedef struct MpTab {
    int count;
    char *coefCopy;
    char *winCopy;
    int ready;
} MpTab;
extern MpTab data_020b7fa4;
extern char *data_020b7fb4;
extern char *data_020b7fb8;
extern void func_02047d2c(void);
void func_02047d2c(void) {
    int i;
    const char *src;
    char *dst;
    if (data_020b7fa4.ready != 0) {
        return;
    }
    src                    = data_020b7fb4;
    dst                    = (char *) (((unsigned) src + 0x1f) & ~0x1f);
    data_020b7fa4.coefCopy = dst;
    for (i = 0x400; i >= 0; i--) {
        dst[i] = src[i];
    }
    src                   = data_020b7fb8;
    dst                   = (char *) (((unsigned) src + 0x1f) & ~0x1f);
    data_020b7fa4.winCopy = dst;
    for (i = 0x1000; i >= 0; i--) {
        dst[i] = src[i];
    }
    data_020b7fa4.ready = 1;
}
