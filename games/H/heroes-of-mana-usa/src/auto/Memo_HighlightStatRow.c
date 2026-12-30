#include "m2c.h"

s32 Memo_ResetRowPalettes();
s32 Memo_SetRowPalette(s32, s32, s32, s32);

void Memo_HighlightStatRow(s32 row) {
    Memo_ResetRowPalettes();
    Memo_SetRowPalette(0, (row * 3) + 6, 0x1F, 9);
}
