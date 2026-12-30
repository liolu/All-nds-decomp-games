#include "m2c.h"

s32 TextureMemory_GetStaticClassSlot();

void TextureMemory_TouchStatic(void) {
    TextureMemory_GetStaticClassSlot();
}
