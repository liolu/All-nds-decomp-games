/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020eb1d0(void) {
    if (((s32) (0xC & *(u16 *) 0x04004010) >> 2) == 2) {
        *(s32 *) 0x040001A4 |= 0x20000000;
    }
    *(u16 *) 0x04000204 &= 0xFFFFF7FF;
}
