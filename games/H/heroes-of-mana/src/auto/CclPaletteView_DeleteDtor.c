#include "m2c.h"

M2C_UNK MSL_OperatorDelete(s32);                         /* extern */
M2C_UNK CclPalette_Destruct(s32);                   /* extern */

s32 CclPaletteView_DeleteDtor(s32 arg0) {
    CclPalette_Destruct(arg0 + 4);
    MSL_OperatorDelete(arg0);
    return arg0;
}
