/* compiler: 1.2/sp2p3 -O4,p */
#include "m2c.h"

void func_01ffa028();
void func_020c365c();

void func_01ffa078(u32 channel, u32 source, u32 size) {
    volatile u32 *control;

    if (size == 0) {
        return;
    }
    func_020c365c(channel, source, size, 0);
    control = &((volatile u32 *) 0x040000B0)[channel * 3 + 2];
    while (*control & 0x80000000) {
    }
    while (size != 0) {
        u32 chunk = size > 0x1D8 ? 0x1D8 : size;
        func_01ffa028(channel, source, 0x04000400, 0x84400000 | (chunk >> 2));
        size -= chunk;
        source += chunk;
    }
    while (*control & 0x80000000) {
    }
}
