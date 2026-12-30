#include "m2c.h"
#include "ov116_state.h"

s32 FX_Div(s32, s32);
void Result_DrawAnimSprite(s32, s32, s32, s32);
extern ResultWork sResultWork;

void Result_DrawScrollbar(void) {
    s32 visibleRatio;
    s32 thumbHeight;
    s32 thumbPixels;
    s32 pixelsPerRow;
    u32 dragging2;
    s32 i;
    s32 spriteY;
    s32 fullCells;
    s32 remainder;

    visibleRatio = FX_Div(6, sResultWork.rowCount);
    thumbHeight  = ((s64) visibleRatio * 0x60 + 0x800) >> 12;
    thumbPixels  = (thumbHeight << 12) >> 12;
    fullCells    = thumbPixels / 8;
    remainder    = thumbPixels % 8;
    spriteY      = 0x38;
    pixelsPerRow = FX_Div((0x60 - thumbHeight) << 12, sResultWork.rowCount - 6);
    dragging2    = sResultWork.dragging;
    if (dragging2 != 0) {
        spriteY += sResultUiState.scrollbarDragY;
    } else {
        spriteY += (s32) (((s64) pixelsPerRow * sResultWork.firstRow + 0x800) >> 12) >> 12;
    }
    Result_DrawAnimSprite(0xF4, spriteY + 8, dragging2 * 3 + 0x13, 1);
    i = 0;
    if (fullCells > 0) {
        do {
            Result_DrawAnimSprite(0xF4, spriteY + 0xC, sResultWork.dragging * 3 + 0x15, 1);
            i += 1;
            spriteY += 8;
        } while (i < fullCells);
    }
    Result_DrawAnimSprite(0xF4, remainder + spriteY + 8, sResultWork.dragging * 3 + 0x14, 1);
    if (remainder == 0) {
        return;
    }
    thumbPixels = 8 - remainder;
    Result_DrawAnimSprite(0xF4, (spriteY - thumbPixels) + 0xC, sResultWork.dragging * 3 + 0x15, 1);
}
