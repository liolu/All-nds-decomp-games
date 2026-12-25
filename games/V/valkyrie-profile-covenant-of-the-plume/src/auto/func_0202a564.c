/* compiler: 2.0/sp1p5 */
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
void func_02005a7c(s32, s32);
void func_02007120(s32, s32, s32);
void func_020075e4(s32, s32, s32, s32);
extern H data_020b20b4;
extern G data_020b20fc;

void func_0202a564(void) {
    s32 var_r2;
    G *g = &data_020b20fc;
    if (data_020b20b4.f == 0) {
        return;
    }
    g->d = 0;
    func_02007120(0, g->a, g->c);
    func_02007120(0, g->b, g->c);
    func_02005a7c(g->a, g->c);
    func_02005a7c(g->b, g->c);
    if (g->g >= 0) {
        var_r2 = 1 << g->g;
    } else {
        var_r2 = 0;
    }
    func_020075e4(g->e, g->f, var_r2, 0);
}
