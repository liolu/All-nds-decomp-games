/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u8 pad[0xd];
    u8 v;
    u8 max;
} G;
extern G *data_021cba20;
extern s8 data_02162770[][2];
s16 func_0212d620(s32);
s32 func_020c6dc0(s32);
void func_0212d6a8(s32 kind, s32 b, s32 c) {
    s16 v;
    G *g  = data_021cba20;
    s16 d = 0;
    s16 o;
    o = g->v;
    if (kind <= 5) {
        d = func_0212d620(data_02162770[c + kind * 7][b]);
    } else if (kind >= 0xC7) {
        d = func_0212d620(-2);
    } else {
        switch (kind) {
            case 6:
                d = func_0212d620(-8);
                break;
            case 7:
                d = func_0212d620(-4);
                break;
            case 8:
                d = func_0212d620(-5);
                break;
            case 9:
                d = func_020c6dc0(0x76B) == 0 ? 0 : func_0212d620(-4);
                break;
            case 10:
                d = func_0212d620(-4);
                break;
            case 12:
                d = func_0212d620(-2);
                break;
            case 29:
                d = func_020c6dc0(0x76B) == 0 ? 0 : func_0212d620(-4);
                break;
            case 30:
                d = func_020c6dc0(0x76B) == 0 ? 0 : func_0212d620(-4);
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
