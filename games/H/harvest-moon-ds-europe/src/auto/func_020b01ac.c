#include "m2c.h"
typedef struct {
    u8 pad[0x14];
    u32 money;
} G;
extern G *data_021c0e20;
u32 func_020b01ac(s32 arg0) {
    G *g = data_021c0e20;
    g->money += arg0;
    if (g->money >= 1000000000U) {
        g->money = 1000000000U;
    }
    return g->money;
}
