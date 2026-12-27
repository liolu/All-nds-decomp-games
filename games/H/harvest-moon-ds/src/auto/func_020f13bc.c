/* compiler: 2.0/base -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u8 p0[0xF];
    u8 cur;
    u8 p1[0x19];
    u8 max;
} G;
extern G *data_021c8c5c;
extern s8 data_0215d674[];
s32 func_020f1448(s32);
s32 func_020b524c(s32);
void func_020f13bc(s32 arg0) {
    G *g  = data_021c8c5c;
    s16 v = g->cur;
    v += func_020f1448((s16) func_020b524c(arg0));
    if (v > g->max) {
        v = g->max;
    }
    if (v < 0) {
        v = 0;
    }
    g->cur = v;
}
