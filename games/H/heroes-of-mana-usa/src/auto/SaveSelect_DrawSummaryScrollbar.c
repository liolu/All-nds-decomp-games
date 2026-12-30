#include "m2c.h"
#include "ov114_state.h"

s32 FX_Div(s32, s32);
void SaveSelect_DrawAnimCell(s32, s32, s32, s32);
extern s16 sSaveSelectScroll[];

void SaveSelect_DrawSummaryScrollbar(void) {
    s32 ratio;
    s32 thumbHeight;
    s32 height;
    s32 i;
    s32 top;
    s32 segments;
    s32 remainder;
    u32 dragging;
    s32 gap;
    if (sSaveSelectWork.summaryLineCount <= 8) {
        return;
    }
    ratio       = FX_Div(8, sSaveSelectWork.summaryLineCount);
    thumbHeight = ((s64) ratio * 0x58 + 0x800) >> 12;
    height      = (thumbHeight << 12) >> 12;
    segments    = height / 8;
    remainder   = height % 8;
    top         = 0x38;
    ratio       = FX_Div((0x58 - thumbHeight) << 12, sSaveSelectWork.summaryLineCount - 8);
    dragging    = sSaveSelectWork.dragging;
    if (dragging != 0) {
        top += sSaveSelectScroll[0x10];
    } else {
        top += (s32) (((s64) ratio * sSaveSelectWork.summaryTopLine + 0x800) >> 12) >> 12;
    }
    SaveSelect_DrawAnimCell(0xF4, top + 8, dragging * 3 + 0x13, 1);
    for (i = 0; i < segments; i++) {
        SaveSelect_DrawAnimCell(0xF4, top + 0xC, sSaveSelectWork.dragging * 3 + 0x15, 1);
        top += 8;
    }
    SaveSelect_DrawAnimCell(0xF4, remainder + top + 8, sSaveSelectWork.dragging * 3 + 0x14, 1);
    if (remainder == 0) {
        return;
    }
    gap = 8 - remainder;
    SaveSelect_DrawAnimCell(0xF4, top - gap + 0xC, sSaveSelectWork.dragging * 3 + 0x15, 1);
}
