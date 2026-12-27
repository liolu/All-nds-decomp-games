#include "m2c.h"
typedef struct {
    u8 pad[0x14];
    u32 money;
} G;
extern G *data_021cf9ac;
void func_020a3468(u32 arg0) {
    G *g = data_021cf9ac;
    if (arg0 > 1000000000U) {
        arg0 = 1000000000U;
    }
    g->money = arg0;
}
