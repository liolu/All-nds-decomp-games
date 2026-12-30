#include "m2c.h"

typedef struct {
    u8 p0[0xC];
    s32 a;
    s32 b;
    s32 c;
    u8 p1[4];
    s32 d;
    u8 p2[4];
    s32 e;
    s32 f;
    s32 g;
} G;
typedef struct {
    u8 p[0x48];
    s32 f;
} H;
void func_020c249c(s32, s32);
void func_020c36b0(s32, s32, s32);
void func_020c3f54(s32, s32, s32, s32);
extern H data_021f8af4;
extern G data_021f8b3c;

void func_020b9ff0(void) {
    s32 var_r2;
    G *g = &data_021f8b3c;
    if (data_021f8af4.f == 0) {
        return;
    }
    g->d = 0;
    func_020c36b0(0, g->a, g->c);
    func_020c36b0(0, g->b, g->c);
    func_020c249c(g->a, g->c);
    func_020c249c(g->b, g->c);
    if (g->g >= 0) {
        var_r2 = 1 << g->g;
    } else {
        var_r2 = 0;
    }
    func_020c3f54(g->e, g->f, var_r2, 0);
}
