#include "m2c.h"

extern s32 sMemoWork[];

void Memo_ClearOam(void) {
    s32 i;

    for (i = 0; i < 0x80; i++) {
        sMemoWork[i * 2 + 5]            = 0x200;
        ((s16 *) sMemoWork)[i * 4 + 12] = 0;
    }
    sMemoWork[0x2ac] &= ~0xFF;
}
