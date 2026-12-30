#include "m2c.h"

M2C_UNK MSL_OperatorDelete(s32);                         /* extern */
M2C_UNK TextureImage_DestructBase();                      /* extern */

s32 Texture8bpp_DeleteDtor(s32 arg0) {
    TextureImage_DestructBase();
    MSL_OperatorDelete(arg0);
    return arg0;
}
