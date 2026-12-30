#include "m2c.h"

s32 FreeBattle_ResetRowPalettes();
s32 FreeBattle_SetRowPalette(s32, s32, s32, s32);

void FreeBattle_HighlightStatRow(s32 row) {
    FreeBattle_ResetRowPalettes();
    FreeBattle_SetRowPalette(0, (row * 3) + 6, 0x1F, 9);
}
