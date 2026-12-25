/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef volatile u16 vu16; /* volatile: hardware registers */
typedef volatile u32 vu32; /* volatile: hardware registers */

void *func_020029b8(void) {
    u32 mode;
    u32 base;
    u32 control;

    mode    = *(vu32 *) 0x04001000 & 7;
    control = *(vu16 *) 0x0400100C;
    base    = (control & 0x1F00) >> 8;

    switch (mode) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            return (void *) (0x06200000 + (base << 11));
        case 5:
            return (void *) (0x06200000 + ((control & 0x80) ? base << 14 : base << 11));
        case 6:
            return NULL;
        default:
            return NULL;
    }
}
