/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u8 f : 1;
    u8 r : 7;
    u8 pad[0xB];
} E;
typedef struct {
    u8 pad[0x5A54];
    E e[1];
} G;
extern G *data_021c0e20;
typedef struct {
    s32 v;
    s32 id;
    u8 pad[0x46];
    s8 x;
} O;
s32 func_020db854(O *arg0) {
    G *g;
    s32 i;
    i = arg0->id;
    g = data_021c0e20;
    i -= 0x53;
    if (g->e[i].f == 0) {
        return -1;
    }
    return arg0->x;
}
