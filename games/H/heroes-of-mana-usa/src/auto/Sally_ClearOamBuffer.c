/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern s32 sSallyWork[];

void Sally_ClearOamBuffer(void) {
    s32 i;

    for (i = 0; i < 0x80; i++) {
        sSallyWork[i * 2 + 4]                       = 0x200;
        *(s16 *) ((u8 *) sSallyWork + i * 8 + 0x14) = 0;
    }
    sSallyWork[0x488 / 4] &= 0xFFF807FF;
}
