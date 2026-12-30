#include "m2c.h"

M2C_UNK TextureImage_DestructBase();                      /* extern */

s32 Texture4bpp_Destruct(s32 arg0) {
    TextureImage_DestructBase();
    return arg0;
}
