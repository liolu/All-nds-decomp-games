#include "m2c.h"

extern s32 gTextureImagePoolHolder;

s32 TextureImagePool_GetInstance(void) {
    return gTextureImagePoolHolder;
}
