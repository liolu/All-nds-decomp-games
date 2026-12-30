#include "m2c.h"

s32 SaveSelect_DrawAnimCell(s32, s32, s32, s32);
s32 SaveSelect_DrawNumberSprites(s32, s32, s32, s32, s32, s32);

void SaveSelect_DrawTimeHms(s32 x, s32 y, s32 hours, s32 minutes, s32 seconds) {
    SaveSelect_DrawNumberSprites(hours, x, y, 2, 0, 1);
    SaveSelect_DrawAnimCell(x + 0x10, y, 0x27, 1);
    SaveSelect_DrawNumberSprites(minutes, x + 0x18, y, 2, 0, 1);
    SaveSelect_DrawAnimCell(x + 0x28, y, 0x27, 1);
    SaveSelect_DrawNumberSprites(seconds, x + 0x30, y, 2, 0, 1);
}
