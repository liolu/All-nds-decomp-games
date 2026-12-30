#include "m2c.h"

extern s32 sSaveSelectWork[];

void SaveSelect_ClearOamBuffer(void) {
    s32 i;

    for (i = 0; i < 0x80; i++) {
        sSaveSelectWork[i * 2 + 4]            = 0x200;
        ((s16 *) sSaveSelectWork)[i * 4 + 10] = 0;
    }
    sSaveSelectWork[0x145] &= ~0xFF;
}
