/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct B2 { u8 a, b; };
struct H2 { u16 a, b; };
struct Raw { s32 w[30]; };
struct Desc { u16 h0; B2 p; u8 c; s8 d; H2 e; u16 f; Raw r; };
struct Obj { u8 pad[0x798]; Desc desc; s32 flag; };
extern "C" {
void func_020624a4(Obj *o, Desc *src) {
    o->flag = 1;
    o->desc = *src;
}
}
