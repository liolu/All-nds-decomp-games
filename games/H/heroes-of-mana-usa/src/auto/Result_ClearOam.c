#include "m2c.h"

extern s32 sResultWork[];

void Result_ClearOam(void) {
    s32 i;

    for (i = 0; i < 0x80; i++) {
        sResultWork[i * 2 + 4]            = 0x200;
        ((s16 *) sResultWork)[i * 4 + 10] = 0;
    }
    sResultWork[0x167] &= ~0xFF;
}
