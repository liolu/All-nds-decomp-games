#include "m2c.h"
#include "ov113_state.h"

s32 Title_CopyMainOam(s32, s32);
s32 Title_ClearOamBuffer();
s32 Title_DrawAnimCell(s32, s32, s32, s32);
s32 Title_IsButtonPressed(s32);

void Title_DrawMainMenuButtons(void) {
    sTitleWork.bgTileMain  = 0x200;
    sTitleWork.objTileMain = 1;
    Title_ClearOamBuffer();
    if ((s32) sTitleWork.buttonSlideX < 0x100) {
        Title_DrawAnimCell(sTitleWork.buttonSlideX + 0x80, 0x20, Title_IsButtonPressed(0) + 1, 0);
    }
    if ((s32) sTitleWork.buttonSlideX1 < 0x100) {
        Title_DrawAnimCell(sTitleWork.buttonSlideX1 + 0x80, 0x40, Title_IsButtonPressed(1) + 3, 0);
    }
    if ((s32) sTitleWork.buttonSlideX2 < 0x100) {
        Title_DrawAnimCell(sTitleWork.buttonSlideX2 + 0x80, 0x60, Title_IsButtonPressed(2) + 5, 0);
    }
    if ((s32) sTitleWork.buttonSlideX3 < 0x100) {
        Title_DrawAnimCell(sTitleWork.buttonSlideX3 + 0x80, 0x80, Title_IsButtonPressed(3) + 7, 0);
    }
    if ((s32) sTitleWork.buttonSlideX4 < 0x100) {
        Title_DrawAnimCell(sTitleWork.buttonSlideX4 + 0x80, 0xA0, Title_IsButtonPressed(4) + 9, 0);
    }
    Title_CopyMainOam(0, 0x400);
}
