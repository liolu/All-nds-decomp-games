/* compiler: 2.0/sp1p5  */
/* NNSi_SndCaptureStop from blue-dragon-awakened-shadow/src/auto/NNSi_SndCaptureStop.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    s32 f0, f4;
    u8 p0[0x20 - 8];
    s32 f20, f24, f28, f2c;
} G;
typedef struct {
    u8 p[0x48];
    s32 f48;
} H;
extern H data_020ade94;
extern G data_020adedc;
extern u8 data_020ade9c[];
extern void func_0200fa7c(u32, u32, u32, u32);
extern s32 func_020102dc(void);
extern s32 func_020100b4(s32);
extern void func_02010270(s32);
extern int func_0200db84(void *, void *, int);
extern void func_0201e888(s32);
extern void func_0201e834(s32);
extern void func_0201e8ec(s32);
extern void func_0200fcb4(int, int, int, int);
void func_0201fe58(void) {
    G *g = &data_020adedc;
    s32 en;
    s32 r;
    if (data_020ade94.f48 == 0) {
        return;
    }
    en = g->f2c >= 0;
    func_0200fa7c(g->f24, g->f28, en ? 1 << g->f2c : 0, 0);
    if (en) {
        r = func_020102dc();
        func_020100b4(1);
        func_02010270(r);
        while (func_0200db84(data_020ade9c, 0, 0) != 0) {
        }
    }
    if (g->f28 != 0) {
        func_0201e888(g->f28);
    }
    if (g->f20 != 0) {
        func_0201e834(g->f20);
    }
    if (en) {
        func_0201e8ec(g->f2c);
    }
    if (g->f4 == 1) {
        func_0200fcb4(0, 0, 0, 0);
    }
    g->f0 = 0;
}
