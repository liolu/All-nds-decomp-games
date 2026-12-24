/* compiler: 2.0/sp1p5  */
/* NNSi_SndCaptureStop from blue-dragon-awakened-shadow/src/auto/NNSi_SndCaptureStop.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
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
extern H data_02089034;
extern G data_0208907c;
extern u8 data_0208903c[];
extern void func_02007c10(u32, u32, u32, u32);
extern s32 func_020082fc(void);
extern s32 func_020080d4(s32);
extern void func_02008290(s32);
extern int func_020058a0(void *, void *, int);
extern void func_02060904(s32);
extern void func_020608d4(s32);
extern void func_02060920(s32);
extern void func_02007d1c(int, int, int, int);
void func_02061484(void) {
    G *g = &data_0208907c;
    s32 en;
    s32 r;
    if (data_02089034.f48 == 0) {
        return;
    }
    en = g->f2c >= 0;
    func_02007c10(g->f24, g->f28, en ? 1 << g->f2c : 0, 0);
    if (en) {
        r = func_020082fc();
        func_020080d4(1);
        func_02008290(r);
        while (func_020058a0(data_0208903c, 0, 0) != 0) {
        }
    }
    if (g->f28 != 0) {
        func_02060904(g->f28);
    }
    if (g->f20 != 0) {
        func_020608d4(g->f20);
    }
    if (en) {
        func_02060920(g->f2c);
    }
    if (g->f4 == 1) {
        func_02007d1c(0, 0, 0, 0);
    }
    g->f0 = 0;
}
