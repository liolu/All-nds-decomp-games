#include "m2c.h"

typedef struct Scrollbar {
    u8 totalRows;
    u8 topRow;
    u8 unk_2[2];
    s16 thumbY;
    u16 trackLength;
    u32 unk_8_0 : 9;
    u32 dragging : 1;
    u32 unk_8_10 : 22;
    u8 unk_C[4];
    s16 trackY;
    s16 visibleRows;
} Scrollbar;
s32 FX_Div(s32, s32);
void Memo_DrawAnimSprite(s32, s32, s32, s32);

void Memo_DrawScrollbar(Scrollbar *bar) {
    s32 i;
    s32 top;
    s16 visible;
    s32 freeLength;
    s32 ratio;
    s32 gap;
    s32 thumbHeight;
    u8 total;
    s32 trackLength;
    s32 segments;
    s32 step;
    s32 height;
    s32 remainder;
    if (bar->totalRows <= bar->visibleRows) {
        return;
    }
    trackLength = bar->trackLength;
    ratio       = FX_Div(bar->visibleRows, bar->totalRows);
    thumbHeight = ((s64) ratio * trackLength + 0x800) >> 12;
    height      = (thumbHeight << 12) >> 12;
    freeLength  = bar->trackLength - thumbHeight;
    total       = bar->totalRows;
    visible     = bar->visibleRows;
    segments    = height / 8;
    remainder   = height % 8;
    top         = bar->trackY;
    step        = FX_Div(freeLength << 12, total - visible);
    if (bar->dragging != 0) {
        top += bar->thumbY;
    } else {
        top += (s32) (((s64) step * bar->topRow + 0x800) >> 12) >> 12;
    }
    Memo_DrawAnimSprite(0xf4, top + 8, bar->dragging * 3 + 0x13, 1);
    for (i = 0; i < segments; i++) {
        Memo_DrawAnimSprite(0xf4, top + 0xc, bar->dragging * 3 + 0x15, 1);
        top += 8;
    }
    Memo_DrawAnimSprite(0xf4, remainder + top + 8, bar->dragging * 3 + 0x14, 1);
    if (remainder != 0) {
        gap = 8 - remainder;
        Memo_DrawAnimSprite(0xf4, top - gap + 0xc, bar->dragging * 3 + 0x15, 1);
    }
}
