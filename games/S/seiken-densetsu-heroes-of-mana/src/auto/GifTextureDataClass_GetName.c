#include "m2c.h"

extern M2C_UNK sGifTextureDataClassName;

s32 *GifTextureDataClass_GetName(void) {
    return &sGifTextureDataClassName;
}
