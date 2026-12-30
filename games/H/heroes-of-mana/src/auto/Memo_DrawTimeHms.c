#include "m2c.h"

void *Memo_DrawNumberBg(s32, s32, s32, s32, s32, s32, s32);

void Memo_DrawTimeHms(s32 tileX, s32 tileY, s32 hours, s32 minutes, s32 seconds, s32 screenFlags) {
    u16 *cell;

    cell                          = Memo_DrawNumberBg(hours, tileX, tileY, 2, 0, screenFlags, 0x380);
    cell[0]                       = 0xC38A;
    *(u16 *) ((u8 *) cell + 0x40) = 0xC3AA;
    cell                          = Memo_DrawNumberBg(minutes, tileX + 3, tileY, 2, 0, screenFlags, 0x380);
    cell[0]                       = 0xC38A;
    *(u16 *) ((u8 *) cell + 0x40) = 0xC3AA;
    Memo_DrawNumberBg(seconds, tileX + 6, tileY, 2, 0, screenFlags, 0x380);
}
