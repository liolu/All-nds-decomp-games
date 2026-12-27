#include "m2c.h"
typedef struct {
    u8 p0[0xD];
    u8 cur;
    u8 max;
} G;
extern G *data_021cba20;
s32 func_0212d620(void *);
void func_0212d5e0(void *arg0) {
    G *g  = data_021cba20;
    s16 v = func_0212d620(arg0) + g->cur;
    if (v > g->max) {
        v = g->max;
    }
    if (v < 0) {
        v = 0;
    }
    g->cur = v;
}
