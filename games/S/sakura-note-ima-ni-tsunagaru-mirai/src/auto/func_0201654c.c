/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0201654c(u32 arg0, u32 arg1) {
    volatile u8 *p;

    while (*(volatile u32 *) 0x040001A4 & 0x80000000) {
    }
    p = (volatile u8 *) 0x040001A1;
    p[0] = 0xC0;
    p[7] = arg0 >> 0x18;
    p[8] = arg0 >> 0x10;
    p[9] = arg0 >> 8;
    p[0xA] = arg0;
    p[0xB] = arg1 >> 0x18;
    p[0xC] = arg1 >> 0x10;
    p[0xD] = arg1 >> 8;
    p[0xE] = arg1;
}
