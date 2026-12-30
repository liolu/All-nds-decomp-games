#include "m2c.h"

s32 MSL_OperatorDelete(s32);
s32 TextureImage_DestructBase();

s32 Texture8bpp_DeleteDtor(s32 self) {
    TextureImage_DestructBase();
    MSL_OperatorDelete(self);
    return self;
}
