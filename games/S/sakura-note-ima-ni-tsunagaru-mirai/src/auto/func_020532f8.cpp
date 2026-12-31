/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { s32 v; s32 w; } Pair8;
struct Ch { u8 pad[0x1034]; u8 b:1; u8 rest:7; u8 pad2[0x1b]; };
struct Obj { s32 x; Ch ch[1]; };
extern "C" { extern Pair8 data_021b1b84[]; extern s32 data_021b1b88[][2]; }
extern "C" void func_020532f8(Obj *arg0, s32 arg1, s32 arg2) {
    Ch *c = &arg0->ch[arg1];
    data_021b1b84[arg1].v = 0;
    data_021b1b84[arg1].w = 0;
    c->b = (u8) arg2;
}
