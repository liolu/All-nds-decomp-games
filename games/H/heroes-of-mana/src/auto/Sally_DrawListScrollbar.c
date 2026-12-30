#include "m2c.h"
#include "ov112_state.h"

extern SallyList sSallyList;
s32 FX_Div(s32, s32);
void Sally_DrawAnimCell(s32, s32, s32, s32);

void Sally_DrawListScrollbar(void) {
    s32 i;
    s32 ratio;
    s32 barSize;
    s32 top;
    s32 size;
    s32 freeSpace;
    s32 segments;
    s32 step;
    s32 remainder;
    u8 rows;
    s32 overlap;
    u8 visible;
    if (sSallyList.rowCount <= sSallyList.visibleRows) {
        return;
    }
    ratio     = FX_Div(sSallyList.visibleRows, sSallyList.rowCount);
    barSize   = ((s64) ratio * 64 + 0x800) >> 12;
    size      = (barSize << 12) >> 12;
    rows      = sSallyList.rowCount;
    visible   = sSallyList.visibleRows;
    segments  = size / 8;
    remainder = size % 8;
    freeSpace = 0x40 - barSize;
    top       = 0x38;
    step      = FX_Div(freeSpace << 12, rows - visible);
    if (sSallyList.dragging != 0) {
        top += sSallyList.scrollbarPos;
    } else {
        top += (s32) (((s64) step * sSallyList.firstRow + 0x800) >> 12) >> 12;
    }
    Sally_DrawAnimCell(0xf4, top + 8, sSallyList.dragging * 3 + 0x3d, 1);
    for (i = 0; i < segments; i++) {
        Sally_DrawAnimCell(0xf4, top + 0xc, sSallyList.dragging * 3 + 0x3f, 1);
        top += 8;
    }
    Sally_DrawAnimCell(0xf4, remainder + top + 8, sSallyList.dragging * 3 + 0x3e, 1);
    if (remainder != 0) {
        overlap = 8 - remainder;
        Sally_DrawAnimCell(0xf4, top - overlap + 0xc, sSallyList.dragging * 3 + 0x3f, 1);
    }
}
