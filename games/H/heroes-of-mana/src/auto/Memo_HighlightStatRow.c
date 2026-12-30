#include "m2c.h"

M2C_UNK Memo_ResetRowPalettes();                      /* extern */
M2C_UNK Memo_SetTileRowPalette(M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */

void Memo_HighlightStatRow(s32 arg0) {
    Memo_ResetRowPalettes();
    Memo_SetTileRowPalette(0, (arg0 * 3) + 6, 0x1F, 9);
}
