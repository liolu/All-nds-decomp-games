#include "m2c.h"

extern M2C_UNK gTextureImagePoolClass;

s32 *TextureImagePool_GetStaticClassSlot(void) {
    return &gTextureImagePoolClass;
}
