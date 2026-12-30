#include "m2c.h"

typedef struct {
    u8 totalRows;
    u8 topRow;
    u8 unk_2[2];
    s16 thumbOffset;
    u16 trackLength;
    u32 unk_8_0 : 9;
    u32 isHeld : 1;
    u32 unk_8_10 : 22;
    u8 unk_C[4];
    s16 trackY;
    s16 visibleRows;
} ScrollbarView;
s32 FX_Div(s32, s32);
void FreeBattle_DrawSprite(s32, s32, s32, s32);

void FreeBattle_DrawScrollbar(ScrollbarView *scrollbar) {
    s32 i;
    s32 thumbY;
    s16 visibleRows;
    s32 freeLength;
    s32 ratio;
    s32 overlap;
    s32 thumbLength;
    u8 totalRows;
    s32 trackLength;
    s32 segments;
    s32 step;
    s32 middleLength;
    s32 remainder;
    if (scrollbar->totalRows <= scrollbar->visibleRows) {
        return;
    }
    trackLength  = scrollbar->trackLength;
    ratio        = FX_Div(scrollbar->visibleRows, scrollbar->totalRows);
    thumbLength  = ((s64) ratio * trackLength + 0x800) >> 12;
    middleLength = (thumbLength << 12) >> 12;
    freeLength   = scrollbar->trackLength - thumbLength;
    totalRows    = scrollbar->totalRows;
    visibleRows  = scrollbar->visibleRows;
    segments     = middleLength / 8;
    remainder    = middleLength % 8;
    thumbY       = scrollbar->trackY;
    step         = FX_Div(freeLength << 12, totalRows - visibleRows);
    if (scrollbar->isHeld != 0) {
        thumbY += scrollbar->thumbOffset;
    } else {
        thumbY += (s32) (((s64) step * scrollbar->topRow + 0x800) >> 12) >> 12;
    }
    FreeBattle_DrawSprite(0xf4, thumbY + 8, scrollbar->isHeld * 3 + 0x16, 1);
    for (i = 0; i < segments; i++) {
        FreeBattle_DrawSprite(0xf4, thumbY + 0xc, scrollbar->isHeld * 3 + 0x18, 1);
        thumbY += 8;
    }
    FreeBattle_DrawSprite(0xf4, remainder + thumbY + 8, scrollbar->isHeld * 3 + 0x17, 1);
    if (remainder != 0) {
        overlap = 8 - remainder;
        FreeBattle_DrawSprite(0xf4, thumbY - overlap + 0xc, scrollbar->isHeld * 3 + 0x18, 1);
    }
}
