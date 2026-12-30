#include "m2c.h"

M2C_UNK FreeBattle_ResetRowPalettes();                      /* extern */
M2C_UNK FreeBattle_SetRowPalette(M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */

void FreeBattle_HighlightStatRow(s32 arg0) {
    FreeBattle_ResetRowPalettes();
    FreeBattle_SetRowPalette(0, (arg0 * 3) + 6, 0x1F, 9);
}
