/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern s32 sWirelessWork[];

void Wireless_ClearOamBuffer(void) {
    s32 i;

    for (i = 0; i < 0x80; i++) {
        sWirelessWork[i * 2 + 4]                       = 0x200;
        *(s16 *) ((u8 *) sWirelessWork + i * 8 + 0x14) = 0;
    }
    sWirelessWork[0xA48 / 4] &= ~0xFF0000;
}
