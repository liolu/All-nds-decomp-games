/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_02030c58(s32 arg0, s32 arg1) {
    if ((arg0 & 1) != 0) {
        *(volatile u16 *) 0x04001008 |= 0x40;
    } else {
        *(volatile u16 *) 0x04001008 &= ~0x40;
    }
    if ((arg0 & 2) != 0) {
        *(volatile u16 *) 0x0400100A |= 0x40;
    } else {
        *(volatile u16 *) 0x0400100A &= ~0x40;
    }
    if ((arg0 & 4) != 0) {
        *(volatile u16 *) 0x0400100C |= 0x40;
    } else {
        *(volatile u16 *) 0x0400100C &= ~0x40;
    }
    if ((arg0 & 8) != 0) {
        *(volatile u16 *) 0x0400100E |= 0x40;
    } else {
        *(volatile u16 *) 0x0400100E &= ~0x40;
    }
}
