#include "m2c.h"

extern s32 sOptionWork[];

void Option_ClearOamBuffer(void) {
    s32 i;

    for (i = 0; i < 0x80; i++) {
        sOptionWork[i * 2 + 4]            = 0x200;
        ((s16 *) sOptionWork)[i * 4 + 10] = 0;
    }
    sOptionWork[0x216] &= ~0xFF;
}
