/* compiler: 2.0/base -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u8 p0[0xF];
    u8 cur;
    u8 p1[0x19];
    u8 max;
} G;
extern G *data_021cf9ac;
extern s8 data_0215d674[];
s32 func_020da3b4(s32);
s32 func_0209e0c4(s32);
void func_020da328(s32 arg0) {
    G *g  = data_021cf9ac;
    s16 v = g->cur;
    v += func_020da3b4((s16) func_0209e0c4(arg0));
    if (v > g->max) {
        v = g->max;
    }
    if (v < 0) {
        v = 0;
    }
    g->cur = v;
}
