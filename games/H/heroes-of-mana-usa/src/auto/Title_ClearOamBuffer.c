#include "m2c.h"

extern s32 sTitleWork[];

void Title_ClearOamBuffer(void) {
    s32 i;

    for (i = 0; i < 0x80; i++) {
        sTitleWork[i * 2 + 4]            = 0x200;
        ((s16 *) sTitleWork)[i * 4 + 10] = 0;
    }
    sTitleWork[0x104] &= ~0xFF;
}
