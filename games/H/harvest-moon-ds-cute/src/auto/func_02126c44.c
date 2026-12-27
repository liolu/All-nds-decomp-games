#include "m2c.h"
typedef struct {
    u8 pad[0x8];
    s32 off1c;
    s32 off20;
} H;
typedef struct {
    u8 pad[0x8c];
    H *base;
} G;
extern G *data_022cf8d0;
void *func_02126c44(s32 i) {
    G *g     = data_022cf8d0;
    u32 *tbl = g->base->off1c == 0 ? NULL : (u32 *) ((u8 *) g->base + g->base->off1c);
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
