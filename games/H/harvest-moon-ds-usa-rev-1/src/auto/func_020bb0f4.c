#include "m2c.h"
typedef struct {
    u8 pad[0x14];
    u32 money;
} G;
extern G *data_021cba20;
void func_020bb0f4(u32 arg0) {
    G *g = data_021cba20;
    if (arg0 > 1000000000U) {
        arg0 = 1000000000U;
    }
    g->money = arg0;
}
