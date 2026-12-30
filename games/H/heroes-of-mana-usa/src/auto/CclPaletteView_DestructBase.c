#include "m2c.h"

M2C_UNK CclPalette_Destruct(s32);                   /* extern */

s32 CclPaletteView_DestructBase(s32 arg0) {
    CclPalette_Destruct(arg0 + 4);
    return arg0;
}
