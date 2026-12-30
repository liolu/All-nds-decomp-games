#include "m2c.h"

s32 Result_ResetRowPalettes();
s32 Result_SetRowPalette(s32, s32, s32, s32);

void Result_HighlightStatRow(s32 row) {
    Result_ResetRowPalettes();
    Result_SetRowPalette(0, (row * 3) + 6, 0x1F, 9);
}
