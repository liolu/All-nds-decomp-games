#include "m2c.h"

extern s32 gTexturePltPoolHolder;

s32 TexturePltPool_GetInstance(void) {
    return gTexturePltPoolHolder;
}
