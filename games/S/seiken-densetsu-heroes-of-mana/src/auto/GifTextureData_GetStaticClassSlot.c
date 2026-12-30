#include "m2c.h"

extern M2C_UNK gGifTextureDataClass;

s32 *GifTextureData_GetStaticClassSlot(void) {
    return &gGifTextureDataClass;
}
