#include "m2c.h"
typedef struct {
    s32 off[10];
} H;
typedef struct {
    u8 pad[0x8c];
    H *base;
} G;
extern G *data_022be170;
void *func_02132de8(s32 i) {
    G *g     = data_022be170;
    u32 *tbl = g->base->off[9] == 0 ? NULL : (u32 *) ((u8 *) g->base + g->base->off[9]);
    u32 o;
    u8 *b;
    if (tbl == NULL) {
        return NULL;
    }
    if (i < 0) {
        return NULL;
    }
    if ((u32) i >= tbl[0]) {
        return NULL;
    }
    o = tbl[i + 1];
    b = (u8 *) g->base;
    return o == 0 ? NULL : b + o;
}
