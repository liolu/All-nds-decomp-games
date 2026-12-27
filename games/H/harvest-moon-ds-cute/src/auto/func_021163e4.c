#include "m2c.h"
typedef struct {
    u8 p0[0xD];
    u8 cur;
    u8 max;
} G;
extern G *data_021cf9ac;
s32 func_02116424(void *);
void func_021163e4(void *arg0) {
    G *g  = data_021cf9ac;
    s16 v = func_02116424(arg0) + g->cur;
    if (v > g->max) {
        v = g->max;
    }
    if (v < 0) {
        v = 0;
    }
    g->cur = v;
}
