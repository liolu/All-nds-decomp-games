/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    s32 v;
} Fx32;

void Fx32_Mul(Fx32 *result, Fx32 *lhs, Fx32 rhs) {
    s32 x;
    s32 y;
    s32 ah;
    s32 al;
    s32 bl;
    s32 bh;
    s32 product;

    x         = lhs->v;
    y         = rhs.v;
    ah        = x >> 16;
    bh        = y >> 16;
    bl        = (u16) y;
    al        = (u16) x;
    product   = ah * bl + al * bh + ((ah * bh) << 16);
    result->v = product + ((u32) (al * bl) >> 16);
}
