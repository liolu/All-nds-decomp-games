#include "m2c.h"

M2C_UNK SpriteModel_DestructBase();                      /* extern */

s32 NullSpriteModel_Destruct(s32 arg0) {
    SpriteModel_DestructBase();
    return arg0;
}
