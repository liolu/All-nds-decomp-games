#include "m2c.h"

typedef struct {
    s32 f0, f4;
    u8 p0[0x20 - 8];
    s32 f20, f24, f28, f2c;
} G;
typedef struct {
    u8 p[0x48];
    s32 f48;
} H;
extern H data_021aeed4;
extern G data_021aef1c;
extern u8 data_021aeedc[];
extern void func_02052510(u32, u32, u32, u32);
extern s32 func_02052c94(void);
extern s32 func_02052ac8(s32);
extern void func_02052c28(s32);
extern int func_02050760(void *, void *, int);
extern void func_02046e58(s32);
extern void func_02046e28(s32);
extern void func_02046ebc(s32);
extern void func_02052708(int, int, int, int);

void func_02047e5c(void) {
    G *g = &data_021aef1c;
    s32 en;
    s32 r;
    if (data_021aeed4.f48 == 0) {
        return;
    }
    en = g->f2c >= 0;
    func_02052510(g->f24, g->f28, en ? 1 << g->f2c : 0, 0);
    if (en) {
        r = func_02052c94();
        func_02052ac8(1);
        func_02052c28(r);
        while (func_02050760(data_021aeedc, 0, 0) != 0) {
        }
    }
    if (g->f28 != 0) {
        func_02046e58(g->f28);
    }
    if (g->f20 != 0) {
        func_02046e28(g->f20);
    }
    if (en) {
        func_02046ebc(g->f2c);
    }
    if (g->f4 == 1) {
        func_02052708(0, 0, 0, 0);
    }
    g->f0 = 0;
}
