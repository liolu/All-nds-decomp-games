/* compiler: 2.0/sp1p5 */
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
extern H data_020b20b4;
extern G data_020b20fc;
extern u8 data_020b20bc[];
extern void func_0200760c(u32, u32, u32, u32);
extern s32 func_02007da4(void);
extern s32 func_02007b7c(s32);
extern void func_02007d38(s32);
extern int func_02005750(void *, void *, int);
extern void func_02029240(s32);
extern void func_02029210(s32);
extern void func_020292a4(s32);
extern void func_020077e4(int, int, int, int);

void func_0202a414(void) {
    G *g = &data_020b20fc;
    s32 en;
    s32 r;
    if (data_020b20b4.f48 == 0) {
        return;
    }
    en = g->f2c >= 0;
    func_0200760c(g->f24, g->f28, en ? 1 << g->f2c : 0, 0);
    if (en) {
        r = func_02007da4();
        func_02007b7c(1);
        func_02007d38(r);
        while (func_02005750(data_020b20bc, 0, 0) != 0) {
        }
    }
    if (g->f28 != 0) {
        func_02029240(g->f28);
    }
    if (g->f20 != 0) {
        func_02029210(g->f20);
    }
    if (en) {
        func_020292a4(g->f2c);
    }
    if (g->f4 == 1) {
        func_020077e4(0, 0, 0, 0);
    }
    g->f0 = 0;
}
