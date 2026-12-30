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
extern H data_021f8af4;
extern G data_021f8b3c;
extern u8 data_021f8afc[];
extern void func_020c3f7c(u32, u32, u32, u32);
extern s32 func_020c4690(void);
extern s32 func_020c4468(s32);
extern void func_020c4624(s32);
extern int func_020c2164(void *, void *, int);
extern void func_020b90b0(s32);
extern void func_020b9080(s32);
extern void func_020b90cc(s32);
extern void func_020c4088(int, int, int, int);

void func_020b9ea0(void) {
    G *g = &data_021f8b3c;
    s32 en;
    s32 r;
    if (data_021f8af4.f48 == 0) {
        return;
    }
    en = g->f2c >= 0;
    func_020c3f7c(g->f24, g->f28, en ? 1 << g->f2c : 0, 0);
    if (en) {
        r = func_020c4690();
        func_020c4468(1);
        func_020c4624(r);
        while (func_020c2164(data_021f8afc, 0, 0) != 0) {
        }
    }
    if (g->f28 != 0) {
        func_020b90b0(g->f28);
    }
    if (g->f20 != 0) {
        func_020b9080(g->f20);
    }
    if (en) {
        func_020b90cc(g->f2c);
    }
    if (g->f4 == 1) {
        func_020c4088(0, 0, 0, 0);
    }
    g->f0 = 0;
}
