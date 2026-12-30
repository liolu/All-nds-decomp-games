#include "m2c.h"

s32 Option_DrawAnimCell(s32, s32, s32, s32);
s32 Option_DrawNumberSprites(s32, s32, s32, s32, s32, s32, s32);

void Option_DrawTimeHms(s32 x, s32 y, s32 hours, s32 minutes, s32 seconds) {
    Option_DrawNumberSprites(hours, x, y, 2, 0, 1, 0x45);
    Option_DrawAnimCell(x + 0x10, y, 0x50, 1);
    Option_DrawNumberSprites(minutes, x + 0x18, y, 2, 0, 1, 0x45);
    Option_DrawAnimCell(x + 0x28, y, 0x50, 1);
    Option_DrawNumberSprites(seconds, x + 0x30, y, 2, 0, 1, 0x45);
}
