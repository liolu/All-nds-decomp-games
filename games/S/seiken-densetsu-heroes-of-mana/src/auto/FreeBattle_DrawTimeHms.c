#include "m2c.h"

void *FreeBattle_DrawNumberBg(s32, s32, s32, s32, s32, s32, s32);

void FreeBattle_DrawTimeHms(s32 x, s32 y, s32 hours, s32 minutes, s32 seconds, s32 flags) {
    u16 *cells;

    cells                          = FreeBattle_DrawNumberBg(hours, x, y, 2, 0, flags, 0x380);
    cells[0]                       = 0xC38A;
    *(u16 *) ((u8 *) cells + 0x40) = 0xC3AA;
    cells                          = FreeBattle_DrawNumberBg(minutes, x + 3, y, 2, 0, flags, 0x380);
    cells[0]                       = 0xC38A;
    *(u16 *) ((u8 *) cells + 0x40) = 0xC3AA;
    FreeBattle_DrawNumberBg(seconds, x + 6, y, 2, 0, flags, 0x380);
}
