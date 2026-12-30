#include "m2c.h"

s32 TextureImage_DestructBase();

s32 Texture4bpp_Destruct(s32 self) {
    TextureImage_DestructBase();
    return self;
}
