/* compiler: 1.2/sp2p3 */
#include "m2c.h"

/* Reads the card with the CPU, page by page. */
u32 func_01ffd980(u32 src, u8 *dst, s32 len) {
    const u32 ctrl = (*(u32 *) 0x027FFE60 & ~0x07000000) | 0xA1000000;
    s32 pos        = -(s32) (src & 0x1FF);

    while (*(volatile u32 *) 0x040001A4 & 0x80000000) {
    }
    *(volatile u8 *) 0x040001A1 = 0x80;
    src += pos;
    while (pos < len) {
        u32 status;

        *(volatile u8 *) 0x040001A8  = 0xB7;
        *(volatile u8 *) 0x040001A9  = (u8) (src >> 24);
        *(volatile u8 *) 0x040001AA  = (u8) (src >> 16);
        *(volatile u8 *) 0x040001AB  = (u8) (src >> 8);
        *(volatile u8 *) 0x040001AC  = (u8) (src >> 0);
        *(volatile u8 *) 0x040001AD  = 0;
        *(volatile u8 *) 0x040001AE  = 0;
        *(volatile u8 *) 0x040001AF  = 0;
        *(volatile u32 *) 0x040001A4 = ctrl;
        do {
            status = *(volatile u32 *) 0x040001A4;
            if (status & 0x800000) {
                const u32 data = *(volatile u32 *) 0x04100010;
                if (pos >= 0 && pos < len) {
                    *(u32 *) (dst + pos) = data;
                }
                pos += 4;
            }
        } while (status & 0x80000000);
        src += 0x200;
    }
    return src;
}
