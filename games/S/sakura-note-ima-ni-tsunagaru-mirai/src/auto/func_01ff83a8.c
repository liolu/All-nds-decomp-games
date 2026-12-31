/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_01ff83a8(u32 src, u8 *dst, s32 len) {
    u32 ctrl = (*(u32 *) 0x027ffe60 & ~0x07000000) | 0xa1000000;
    s32 pos = -(s32) (src & 0x1ff);

    while (*(volatile u32 *) 0x040001a4 & 0x80000000) {
    }
    *(volatile u8 *) 0x040001a1 = 0x80;
    for (src += pos; pos < len; src += 0x200) {
        *(volatile u8 *) 0x040001a8 = 0xb7;
        *(volatile u8 *) 0x040001a9 = src >> 24;
        *(volatile u8 *) 0x040001aa = src >> 16;
        *(volatile u8 *) 0x040001ab = src >> 8;
        *(volatile u8 *) 0x040001ac = src;
        *(volatile u8 *) 0x040001ad = 0;
        *(volatile u8 *) 0x040001ae = 0;
        *(volatile u8 *) 0x040001af = 0;
        *(volatile u32 *) 0x040001a4 = ctrl;
        {
            u32 status;
            do {
                status = *(volatile u32 *) 0x040001a4;
                if (status & 0x00800000) {
                    u32 data = *(volatile u32 *) 0x04100010;
                    if (pos >= 0 && pos < len) {
                        *(u32 *) &dst[pos] = data;
                    }
                    pos += 4;
                }
            } while (status & 0x80000000);
        }
    }
}
