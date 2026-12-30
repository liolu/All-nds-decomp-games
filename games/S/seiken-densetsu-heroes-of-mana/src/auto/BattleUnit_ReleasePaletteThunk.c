#include "m2c.h"

M2C_UNK BattleUnit_ReleasePalette();                      /* extern */

void BattleUnit_ReleasePaletteThunk(void) {
    BattleUnit_ReleasePalette();
}
