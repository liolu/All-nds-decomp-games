#include "m2c.h"

M2C_UNK Result_ResetRowPalettes();                      /* extern */
M2C_UNK Result_SetTileRowPalette(M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */

void Result_HighlightStatRow(s32 arg0) {
    Result_ResetRowPalettes();
    Result_SetTileRowPalette(0, (arg0 * 3) + 6, 0x1F, 9);
}
