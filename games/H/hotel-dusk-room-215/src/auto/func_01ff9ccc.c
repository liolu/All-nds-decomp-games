/* compiler: 1.2/sp2p3 -O4,p */
#include "m2c.h"

void func_01ff9ccc(u32 source, s32 dest, s32 size) {
    u32 control = (*(u32 *) 0x027FFE60 & ~0x07000000) | 0xA1000000;
    s32 offset  = -(s32) (source & 0x1FF);

    while (*(volatile u32 *) 0x040001A4 & 0x80000000) {
    }
    *(volatile u8 *) 0x040001A1 = 0x80;
    source += offset;
    while (offset < size) {
        u32 status;

        *(volatile u8 *) 0x040001A8  = 0xB7;
        *(volatile u8 *) 0x040001A9  = source >> 24;
        *(volatile u8 *) 0x040001AA  = source >> 16;
        *(volatile u8 *) 0x040001AB  = source >> 8;
        *(volatile u8 *) 0x040001AC  = source;
        *(volatile u8 *) 0x040001AD  = 0;
        *(volatile u8 *) 0x040001AE  = 0;
        *(volatile u8 *) 0x040001AF  = 0;
        *(volatile u32 *) 0x040001A4 = control;
        do {
            status = *(volatile u32 *) 0x040001A4;
            if (status & 0x00800000) {
                u32 word = *(volatile u32 *) 0x04100010;
                if (offset >= 0 && offset < size) {
                    *(u32 *) (dest + offset) = word;
                }
                offset += 4;
            }
        } while (status & 0x80000000);
        source += 0x200;
    }
}
