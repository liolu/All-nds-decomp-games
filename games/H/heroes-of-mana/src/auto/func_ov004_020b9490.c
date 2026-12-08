/* compiler: 1.2/sp2p3 */
/* r58 a3: MATCH (t = ah*bl + al*bh + hh<<16; then + ll>>16; extraction ah,bh,bl,al) */
#include "m2c.h"

typedef struct {
    s32 v;
} Fx;

void func_ov004_020b9490(Fx *ret, Fx *a, Fx b) {
    s32 x;
    s32 y;
    s32 ah;
    s32 al;
    s32 bl;
    s32 bh;
    s32 t;

    x      = a->v;
    y      = b.v;
    ah     = x >> 16;
    bh     = y >> 16;
    bl     = (u16) y;
    al     = (u16) x;
    t      = ah * bl + al * bh + ((ah * bh) << 16);
    ret->v = t + ((u32) (al * bl) >> 16);
}
