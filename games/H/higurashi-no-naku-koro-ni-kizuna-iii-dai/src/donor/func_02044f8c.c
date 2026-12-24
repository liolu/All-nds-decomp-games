/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0204d8fc from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_mpa_synth.c (license: none), reused by
 * tools/donor_match.py */
typedef struct MpSyn {
    signed char used;
    char pad1[3];
    int pos[2];
    short *win;
    short *coef;
    short buf[2][1024];
} MpSyn;
typedef struct MpTab {
    int count;
    char *coefCopy;
    char *winCopy;
    int ready;
} MpTab;
extern MpTab data_0210cbc0;
extern void func_0200e80c(void *, int, int);
MpSyn *func_02044f8c(MpSyn *o, int size) {
    func_0200e80c(o, 0, size);
    o->pos[0] = o->pos[1] = 0x40;
    o->coef               = (short *) data_0210cbc0.coefCopy;
    o->win                = (short *) data_0210cbc0.winCopy;
    o->used               = 1;
    return o;
}
