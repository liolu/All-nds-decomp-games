#include "m2c.h"

M2C_UNK MSL_OperatorDelete(s32);                         /* extern */
M2C_UNK TexturePalette_DestructBase();                      /* extern */

s32 Palette256_DeleteDtor(s32 arg0) {
    TexturePalette_DestructBase();
    MSL_OperatorDelete(arg0);
    return arg0;
}
