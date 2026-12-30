#include "m2c.h"

M2C_UNK MSL_OperatorDelete(s32);                         /* extern */
M2C_UNK SpriteModel_DestructBase();                      /* extern */

s32 NullSpriteModel_DeleteDtor(s32 arg0) {
    SpriteModel_DestructBase();
    MSL_OperatorDelete(arg0);
    return arg0;
}
