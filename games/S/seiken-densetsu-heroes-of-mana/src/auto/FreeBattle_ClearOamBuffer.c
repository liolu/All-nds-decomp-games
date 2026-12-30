/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern s32 sFreeBattleWork[];

void FreeBattle_ClearOamBuffer(void) {
    s32 i;

    for (i = 0; i < 0x80; i++) {
        sFreeBattleWork[i * 2 + 4]                       = 0x200;
        *(s16 *) ((u8 *) sFreeBattleWork + i * 8 + 0x14) = 0;
    }
    sFreeBattleWork[0xA14 / 4] &= ~0xFF;
}
