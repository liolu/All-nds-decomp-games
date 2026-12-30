#include "m2c.h"

M2C_UNK TexturePalette_DestructBase();                      /* extern */

s32 Palette256_Destruct(s32 arg0) {
    TexturePalette_DestructBase();
    return arg0;
}
