#include "m2c.h"

extern M2C_UNK gTexturePltPoolClass;

s32 *TexturePltPool_GetStaticClassSlot(void) {
    return &gTexturePltPoolClass;
}
