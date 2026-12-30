#include "m2c.h"

s32 TexturePltPool_GetStaticClassSlot();

void TexturePltPool_TouchStatic(void) {
    TexturePltPool_GetStaticClassSlot();
}
