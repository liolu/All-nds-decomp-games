/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 _Z24EnableSpecificInterruptsj(s32 arg0) {
    u16 ime;
    s32 old;

    ime = *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208 = 0;
    old = *(volatile s32 *) 0x04000210;
    *(volatile s32 *) 0x04000210 = old | arg0;
    (void) *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208 = ime;
    return old;
}
