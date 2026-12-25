/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct DivRegs {
    volatile u16 control; // 0x00
    u16 unk_02;
    u32 unk_04[3];
    volatile u32 numer; // 0x10
    u32 unk_14;
    volatile u64 denom; // 0x18
} DivRegs;

u32 func_02000fd0(u32 numer, u32 denom) {
    *(volatile u16 *) 0x04000280 = 0;
    *(volatile u32 *) 0x04000290 = numer;
    *(volatile u64 *) 0x04000298 = denom;
    while (*(volatile u16 *) 0x04000280 & 0x8000) {
    }
    return *(volatile u32 *) 0x040002A0;
}
