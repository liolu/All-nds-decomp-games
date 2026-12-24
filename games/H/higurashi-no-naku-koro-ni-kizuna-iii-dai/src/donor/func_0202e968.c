/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* SetCardThreadDoneCallback from https://github.com/Yokimitsuro/khrecoded-decomp src/calls/SetCardThreadDoneCallback.c
 * (license: CC0-1.0), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef struct {
    u8 pad_00[0x10];
    void (*doneCallback)(void);
} CardThreadState;
extern CardThreadState data_0210f2ac;
extern void func_0202e73c(void);
void func_0202e968(void) {
    data_0210f2ac.doneCallback = func_0202e73c;
}
