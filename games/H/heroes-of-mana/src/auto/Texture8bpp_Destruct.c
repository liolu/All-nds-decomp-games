#include "m2c.h"

s32 TextureImage_DestructBase();

s32 Texture8bpp_Destruct(s32 self) {
    TextureImage_DestructBase();
    return self;
}
