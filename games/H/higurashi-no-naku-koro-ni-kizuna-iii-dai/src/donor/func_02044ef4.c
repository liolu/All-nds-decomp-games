/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0204d864 from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_mpa_synth.c (license: none), reused by
 * tools/donor_match.py */
typedef struct MpTab {
    int count;
    char *coefCopy;
    char *winCopy;
    int ready;
} MpTab;
extern MpTab data_0210cbc0;
extern char *data_0210cbd0;
extern char *data_0210cbd4;
extern void func_02044ef4(void);
void func_02044ef4(void) {
    int i;
    const char *src;
    char *dst;
    if (data_0210cbc0.ready != 0) {
        return;
    }
    src                    = data_0210cbd0;
    dst                    = (char *) (((unsigned) src + 0x1f) & ~0x1f);
    data_0210cbc0.coefCopy = dst;
    for (i = 0x400; i >= 0; i--) {
        dst[i] = src[i];
    }
    src                   = data_0210cbd4;
    dst                   = (char *) (((unsigned) src + 0x1f) & ~0x1f);
    data_0210cbc0.winCopy = dst;
    for (i = 0x1000; i >= 0; i--) {
        dst[i] = src[i];
    }
    data_0210cbc0.ready = 1;
}
