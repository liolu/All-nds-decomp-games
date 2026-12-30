#include "m2c.h"

s32 Title_CopyMainOam(s32, s32);
s32 Title_ClearOamBuffer();
s32 Title_DrawAnimCell(s32, s32, s32, s32);
s32 Title_IsButtonPressed(s32);

void Title_DrawSecondMenuButtons(void) {
    Title_ClearOamBuffer();
    Title_DrawAnimCell(0x80, 0x40, Title_IsButtonPressed(5) + 0x2C, 0);
    Title_DrawAnimCell(0x80, 0x78, Title_IsButtonPressed(6) + 0x2A, 0);
    Title_DrawAnimCell(0xD4, 0xA8, Title_IsButtonPressed(7) + 0x28, 0);
    Title_CopyMainOam(0, 0x400);
}
