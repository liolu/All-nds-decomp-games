#include "m2c.h"

s32 TextureImagePool_GetStaticClassSlot();

void TextureImagePool_TouchStatic(void) {
    TextureImagePool_GetStaticClassSlot();
}
