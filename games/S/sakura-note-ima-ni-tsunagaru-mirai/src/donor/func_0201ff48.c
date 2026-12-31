/* compiler: 2.0/sp1p5  */
/* NNSi_SndCaptureBeginSleep from blue-dragon-awakened-shadow/src/auto/NNSi_SndCaptureBeginSleep.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef long s32;
extern void func_0200fa7c(s32, s32, s32, s32);
extern void func_020100b4(s32);
extern void func_02010270(s32);
extern s32 func_020102dc(void);
extern s32 data_020ade94[];
extern s32 data_020adedc[];
void func_0201ff48(void) {
    s32 t;
    s32 r2;
    s32 *p = data_020adedc;
    if (data_020ade94[18] == 0) {
        return;
    }
    if (p[11] >= 0) {
        r2 = 1 << p[11];
    } else {
        r2 = 0;
    }
    func_0200fa7c(p[9], p[10], r2, 0);
    t = func_020102dc();
    func_020100b4(1);
    func_02010270(t);
}
