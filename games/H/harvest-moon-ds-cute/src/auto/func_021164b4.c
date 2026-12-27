/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u8 pad[0xd];
    u8 v;
    u8 max;
} G;
extern G *data_021cf9ac;
extern s8 data_0214ae8c[][2];
s16 func_02116424(s32);
s32 func_020ae82c(s32);
void func_021164b4(s32 kind, s32 b, s32 c) {
    s16 v;
    G *g  = data_021cf9ac;
    s16 d = 0;
    s16 o;
    o = g->v;
    if (kind <= 5) {
        d = func_02116424(data_0214ae8c[c + kind * 7][b]);
    } else if (kind >= 0xC7) {
        d = func_02116424(-2);
    } else {
        switch (kind) {
            case 6:
                d = func_02116424(-8);
                break;
            case 7:
                d = func_02116424(-4);
                break;
            case 8:
                d = func_02116424(-5);
                break;
            case 9:
                d = func_020ae82c(0x76E) == 0 ? 0 : func_02116424(-4);
                break;
            case 10:
                d = func_02116424(-4);
                break;
            case 12:
                d = func_02116424(-2);
                break;
            case 29:
                d = func_020ae82c(0x76E) == 0 ? 0 : func_02116424(-4);
                break;
            case 30:
                d = func_020ae82c(0x76E) == 0 ? 0 : func_02116424(-4);
                break;
        }
    }
    o += d;
    if (g->max < o) {
        o = g->max;
    }
    if (o < 0) {
        o = 0;
    }
    g->v = o;
}
