/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef volatile u16 vu16; // volatile: hardware registers
typedef volatile u32 vu32; // volatile: hardware registers

void func_02003224(int offset);

static inline void SetDisplayWindow(int window) {
    *(vu32 *) 0x04000000 = (*(vu32 *) 0x04000000 & ~0x38000000) | (window << 27);
}

static inline void SetDisplayBase(int base) {
    *(vu32 *) 0x04000000 = (*(vu32 *) 0x04000000 & ~0x07000000) | (base << 24);
}

static inline void SetControl(u32 address, int size, int color, int screen, int character) {
    *(vu16 *) address = (*(vu16 *) address & 0x43) | (size << 14) | (color << 7) | (screen << 8) | (character << 2);
}

static inline void SetPriority(u32 address, int priority) {
    *(vu16 *) address = (*(vu16 *) address & ~3) | priority;
}

void func_ov008_020c2a84(void) {
    SetDisplayWindow(0);
    SetDisplayBase(0);
    *(vu16 *) 0x0400000A = (*(vu16 *) 0x0400000A & 0x43) | 0x2010;
    *(vu16 *) 0x0400000C = (*(vu16 *) 0x0400000C & 0x43) | 0x2A0;
    *(vu16 *) 0x0400000E = (*(vu16 *) 0x0400000E & 0x43) | 0x4B0;
    *(vu16 *) 0x0400100A = (*(vu16 *) 0x0400100A & 0x43) | 0x2204;
    *(vu16 *) 0x0400100C = (*(vu16 *) 0x0400100C & 0x43) | 0x48C;
    *(vu16 *) 0x0400100E = (*(vu16 *) 0x0400100E & 0x43) | 0x618;
    func_02003224(0);
    *(vu32 *) 0x04000014 = 0;
    *(vu32 *) 0x04000018 = 0;
    *(vu32 *) 0x0400001C = 0;
    *(vu32 *) 0x04001010 = 0;
    *(vu32 *) 0x04001014 = 0;
    *(vu32 *) 0x04001018 = 0;
    *(vu32 *) 0x0400101C = 0;
    SetPriority(0x04000008, 0);
    SetPriority(0x0400000A, 1);
    SetPriority(0x0400000C, 2);
    SetPriority(0x0400000E, 3);
    SetPriority(0x04001008, 0);
    SetPriority(0x0400100A, 1);
    SetPriority(0x0400100C, 2);
    SetPriority(0x0400100E, 3);
    *(vu16 *) 0x04000050 = 0;
    *(vu16 *) 0x04001050 = 0;
}
